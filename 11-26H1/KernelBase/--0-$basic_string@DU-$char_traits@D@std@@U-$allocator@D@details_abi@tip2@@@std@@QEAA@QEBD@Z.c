/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip2@@@std@@QEAA@QEBD@Z @ 0x1800E80BC
 * Callers:
 *     ??0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z @ 0x180120040 (--0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z.c)
 * Callees:
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip2@@@std@@AEAAXQEBD_K@Z @ 0x180174A48 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@U-$allocator@D@details_abi@tip2@@@st.c)
 */

__int64 __fastcall std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // r8

  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( *(_BYTE *)(a2 + v3) );
  std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::_Construct<1,char const *>();
  return a1;
}
