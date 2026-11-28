/*
 * XREFs of ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1800DA3A0
 * Callers:
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x1800DEF6C (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 *     ??$?0$08@?$basic_zstring_view@G@wil@@QEAA@AEAY08$$CBG@Z @ 0x1801735B4 (--$-0$08@-$basic_zstring_view@G@wil@@QEAA@AEAY08$$CBG@Z.c)
 *     ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KG_K@Z @ 0x1801A7508 (-find_first_of@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KG_K@Z.c)
 * Callees:
 *     __std_find_trivial_2 @ 0x180010FC0 (__std_find_trivial_2.c)
 */

__int64 __fastcall std::_Traits_find_ch<std::char_traits<unsigned short>>(
        const __m128i *a1,
        __int64 a2,
        __int64 a3,
        __int16 a4)
{
  const __m128i *v5; // rbx
  const __m128i *trivial_2; // rax

  if ( !a2 )
    return -1LL;
  v5 = (const __m128i *)((char *)a1 + 2 * a2);
  trivial_2 = _std_find_trivial_2(a1, v5, a4);
  if ( trivial_2 == v5 )
    return -1LL;
  else
    return ((char *)trivial_2 - (char *)a1) >> 1;
}
