/*
 * XREFs of ??$_Traits_find_ch@U?$char_traits@D@std@@@std@@YA_KQEBD_K1D@Z @ 0x1801129F8
 * Callers:
 *     ?split@?$json_pointer@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@json_abi_v3_11_2@nlohmann@@CA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1802108C0 (-split@-$json_pointer@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@json_abi_v3.c)
 * Callees:
 *     memchr_0 @ 0x1801C5D91 (memchr_0.c)
 */

__int64 __fastcall std::_Traits_find_ch<std::char_traits<char>>(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char a4)
{
  void *v5; // rax
  __int64 v6; // rdx

  if ( a3 >= a2 )
    return -1LL;
  v5 = memchr_0((const void *)(a3 + a1), a4, a2 - a3);
  v6 = -1LL;
  if ( v5 )
    return (__int64)v5 - a1;
  return v6;
}
