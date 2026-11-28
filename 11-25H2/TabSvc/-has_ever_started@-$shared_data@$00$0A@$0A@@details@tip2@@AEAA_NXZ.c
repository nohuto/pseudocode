/*
 * XREFs of ?has_ever_started@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18002E408
 * Callers:
 *     ?start@?$tip_test@V?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x180030944 (-start@-$tip_test@V-$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@@tip2@@QE.c)
 * Callees:
 *     <none>
 */

char __fastcall tip2::details::shared_data<1,0,0>::has_ever_started(__int64 a1)
{
  char result; // al

  result = 0;
  if ( *(_QWORD *)(a1 + 240) || (*(_DWORD *)(a1 + 64) & 0x100) != 0 )
    return 1;
  return result;
}
