/*
 * XREFs of ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x1802041F4
 * Callers:
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z @ 0x18020CC6C (-precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z.c)
 *     ??$hex_to_uint@G@impl@winrt@@YAEG@Z @ 0x18031F8F4 (--$hex_to_uint@G@impl@winrt@@YAEG@Z.c)
 *     ??$parse@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@guid@winrt@@CA?AU01@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18031FC78 (--$parse@V-$basic_string_view@GU-$char_traits@G@std@@@std@@@guid@winrt@@CA-AU01@V-$basic_string_.c)
 * Callees:
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x18020421C (--0logic_error@std@@QEAA@PEBD@Z.c)
 */

std::invalid_argument *__fastcall std::invalid_argument::invalid_argument(std::invalid_argument *this, const char *a2)
{
  std::logic_error::logic_error(this, a2);
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
