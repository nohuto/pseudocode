/*
 * XREFs of ??$_Traits_find@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x18002A19C
 * Callers:
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z @ 0x180048600 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x18004863C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 * Callees:
 *     __std_search_2 @ 0x1800110F0 (__std_search_2.c)
 */

__int64 __fastcall std::_Traits_find<std::char_traits<unsigned short>>(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        const __m128i *a4,
        unsigned __int64 a5)
{
  const __m128i *v7; // rbx
  const __m128i *v8; // rax

  if ( a5 > a2 || a3 > a2 - a5 )
    return -1LL;
  if ( !a5 )
    return a3;
  v7 = (const __m128i *)(a1 + 2 * a2);
  v8 = _std_search_2((const __m128i *)(a1 + 2 * a3), v7, a4, a5);
  if ( v8 == v7 )
    return -1LL;
  else
    return ((__int64)v8->m128i_i64 - a1) >> 1;
}
