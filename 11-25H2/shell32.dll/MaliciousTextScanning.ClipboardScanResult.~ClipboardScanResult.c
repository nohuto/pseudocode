/*
 * XREFs of ??1ClipboardScanResult@MaliciousTextScanning@@QEAA@XZ
 * Callers:
 *     ??_GTODSolarScheduler@@UEAAPEAXI@Z
 *     ?RunDlgAMSIScanProc@CRunDlg@@QEAA_JPEAUHWND__@@I_K_J@Z
 *     _CRunDlg::RunDlgAMSIScanProc_::_1_::dtor$0
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall MaliciousTextScanning::ClipboardScanResult::~ClipboardScanResult(
        MaliciousTextScanning::ClipboardScanResult *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 40);
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
