/*
 * XREFs of ??0?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z
 *     ??0_tip_BootToCloudPCTest@@QEAA@XZ
 */

__int64 __fastcall tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>(
        __int64 a1)
{
  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1);
  _tip_BootToCloudPCTest::_tip_BootToCloudPCTest((_tip_BootToCloudPCTest *)(a1 + 256));
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>::`vftable';
  *(_DWORD *)(a1 + 368) = 1;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  return a1;
}
