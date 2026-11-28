/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA@XZ @ 0x1802B45B0
 * Callers:
 *     ?TryDoesUserTrustTextPrompt@MaliciousTextScanning@@YA_NPEAUHWND__@@PEBG1@Z @ 0x1802BB310 (-TryDoesUserTrustTextPrompt@MaliciousTextScanning@@YA_NPEAUHWND__@@PEBG1@Z.c)
 * Callees:
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800C56D4 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1802BD56C (-reset@-$com_ptr_t@V-$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextS.c)
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<0,0,0>::end_update((__int64)v2 + 8);
    wil::com_ptr_t<tip2::details::merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>,wil::err_returncode_policy>::reset(a1);
  }
  return wil::com_ptr_t<tip2::details::merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>,wil::err_returncode_policy>(a1);
}
