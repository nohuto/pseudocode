/*
 * XREFs of ??0?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?start@?$tip_test@V?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 * Callees:
 *     ??0?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z
 */

__int64 __fastcall tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>(
        __int64 a1)
{
  __int128 v3; // [rsp+20h] [rbp-60h]
  _OWORD v4[3]; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)&v3 = 0x510002973B87LL;
  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  *((_QWORD *)&v3 + 1) = "HostingDetailsPaneXamlIslandTest";
  v4[0] = v3;
  v4[2] = 0uLL;
  v4[1] = 1uLL;
  tip2::details::shared_data<0,0,1>::shared_data<0,0,1>(a1 + 8, a1, (__int64)v4);
  *(_DWORD *)(a1 + 272) = 1;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>::`vftable';
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  return a1;
}
