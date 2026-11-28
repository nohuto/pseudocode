/*
 * XREFs of ?Release@?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@AEAAKXZ @ 0x1802B82D0
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1802B2BF4 (--1-$com_ptr_t@V-$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScann.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1802BADD8 (-ensure_data@-$tip_test@V-$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@Malicious.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1802BBCF4 (-reset@-$com_ptr_t@V-$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextS.c)
 * Callees:
 *     ??1?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@QEAA@XZ @ 0x1802B2CE8 (--1-$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@de.c)
 */

__int64 __fastcall tip2::details::merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 70);
  if ( !v2 )
  {
    tip2::details::merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>::~merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
