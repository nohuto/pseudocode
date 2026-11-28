/*
 * XREFs of ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x180275858
 * Callers:
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x180275F4C (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 * Callees:
 *     __std_search_2 @ 0x1800110F0 (__std_search_2.c)
 */

__int64 __fastcall std::_Traits_find<std::char_traits<wchar_t>>(
        const __m128i *a1,
        unsigned __int64 a2,
        __int64 a3,
        const __m128i *a4,
        unsigned __int64 a5)
{
  const __m128i *v7; // rbx
  const __m128i *v8; // rax

  if ( a5 > a2 )
    return -1LL;
  if ( !a5 )
    return 0LL;
  v7 = (const __m128i *)((char *)a1 + 2 * a2);
  v8 = _std_search_2(a1, v7, a4, a5);
  if ( v8 == v7 )
    return -1LL;
  else
    return ((char *)v8 - (char *)a1) >> 1;
}
