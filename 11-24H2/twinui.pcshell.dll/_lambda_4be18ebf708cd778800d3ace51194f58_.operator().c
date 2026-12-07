/*
 * XREFs of _lambda_4be18ebf708cd778800d3ace51194f58_::operator()
 * Callers:
 *     ?Initialize@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAA_NIPEAUHWND__@@_N1W4SnapControlType@34567@W4InputDeviceKind@4UI@WindowsUdk@7@PEAUHMONITOR__@@@Z
 *     wil::details::lambda_call__lambda_4be18ebf708cd778800d3ace51194f58___::_lambda_call__lambda_4be18ebf708cd778800d3ace51194f58___
 * Callees:
 *     ??$SnapFlyoutInstance_LoadSnapBarControlFailed@AEAI@SnapFlyoutTelemetry@@SAXAEAI@Z
 *     ??$SnapFlyoutInstance_LoadSnapLayoutPickerFailed@AEAI@SnapFlyoutTelemetry@@SAXAEAI@Z
 *     ??0?$test_data_control@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall lambda_4be18ebf708cd778800d3ace51194f58_::operator()(int **a1)
{
  int v2; // ecx
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = **a1;
  if ( v2 == 1 )
  {
    SnapFlyoutTelemetry::SnapFlyoutInstance_LoadSnapLayoutPickerFailed<unsigned int &>(a1[1] + 80);
  }
  else
  {
    if ( v2 != 2 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        60LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyoutinstance.cpp",
        (const char *)0x80070057LL,
        v3);
    }
    SnapFlyoutTelemetry::SnapFlyoutInstance_LoadSnapBarControlFailed<unsigned int &>(a1[1] + 80);
  }
  tip2::test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>(
    (__int64 *)&v5,
    (__int64 *)a1[2] + 7);
  *((_BYTE *)v5 + 277) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>(&v5);
  tip2::details::shared_data<1,0,0>::complete_without_lock(*((_QWORD *)a1[2] + 7) + 8LL);
}
