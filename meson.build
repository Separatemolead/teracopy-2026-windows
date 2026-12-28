project('teracopy_2026', 'c', version : '4.0.5', default_options : ['c_std=c11', 'warning_level=1'])

c = meson.get_compiler('c')
deps = [dependency('m'), dependency('threads')]

executable('teracopy_2026', 'bin/main.c', 'src/input.c', 'src/events.c', dependencies : deps, install : true)
