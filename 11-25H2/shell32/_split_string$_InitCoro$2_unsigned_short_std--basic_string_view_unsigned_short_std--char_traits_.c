/*
 * XREFs of _split_string$_InitCoro$2_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short____(__cdecl_)(std::basic_string_view_unsigned_short_std::char_traits_unsigned_short___)__::_1_::dtor$0 @ 0x180607462
 * Callers:
 *     <none>
 * Callees:
 *     ??3promise_type@?$generator@V?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$allocator@D@2@@experimental@std@@SAXPEAX_K@Z @ 0x1803A97AC (--3promise_type@-$generator@V-$basic_string_view@GU-$char_traits@G@std@@@std@@V-$allocator@D@2@@.c)
 */

void __fastcall split_string__InitCoro_2_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short_______cdecl___std::basic_string_view_unsigned_short_std::char_traits_unsigned_short______::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 72) + 10LL) )
  {
    *(_QWORD *)(a2 + 32) = 80LL;
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 72) - 32LL;
    std::experimental::generator<std::basic_string_view<unsigned short>,std::allocator<char>>::promise_type::operator delete(
      *(void **)(a2 + 40),
      *(const struct std::nothrow_t **)(a2 + 32));
  }
}
