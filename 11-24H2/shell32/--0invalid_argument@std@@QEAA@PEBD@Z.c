/*
 * XREFs of ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x180248DA0
 * Callers:
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z @ 0x180163AF4 (-precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z.c)
 *     split_string$_ResumeCoro$1_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short____(__cdecl_)(std::basic_string_view_unsigned_short_std::char_traits_unsigned_short___)_ @ 0x1801E9E30 (split_string$_ResumeCoro$1_unsigned_short_std--basic_string_view_unsigned_short_std--char_traits.c)
 *     ??$hex_to_uint@G@impl@winrt@@YAEG@Z @ 0x1804C495C (--$hex_to_uint@G@impl@winrt@@YAEG@Z.c)
 *     ??$parse@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@guid@winrt@@CA?AU01@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1804C49B8 (--$parse@V-$basic_string_view@GU-$char_traits@G@std@@@std@@@guid@winrt@@CA-AU01@V-$basic_string_.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _o___std_exception_copy_0 @ 0x180237662 (_o___std_exception_copy_0.c)
 */

std::invalid_argument *__fastcall std::invalid_argument::invalid_argument(std::invalid_argument *this, const char *a2)
{
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0();
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  return this;
}
