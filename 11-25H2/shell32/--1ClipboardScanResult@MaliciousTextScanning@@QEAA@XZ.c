/*
 * XREFs of ??1ClipboardScanResult@MaliciousTextScanning@@QEAA@XZ @ 0x1802B482C
 * Callers:
 *     ?RunDlgAMSIScanProc@CRunDlg@@QEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802BA38C (-RunDlgAMSIScanProc@CRunDlg@@QEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??_GTODSolarScheduler@@UEAAPEAXI@Z @ 0x18059BBE0 (--_GTODSolarScheduler@@UEAAPEAXI@Z.c)
 *     _CRunDlg::RunDlgAMSIScanProc_::_1_::dtor$0 @ 0x180605079 (_CRunDlg--RunDlgAMSIScanProc_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall MaliciousTextScanning::ClipboardScanResult::~ClipboardScanResult(
        MaliciousTextScanning::ClipboardScanResult *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 40);
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
