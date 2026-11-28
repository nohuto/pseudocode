/*
 * XREFs of ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x18010F660
 * Callers:
 *     _lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_::operator() @ 0x18035A840 (_lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_--operator().c)
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x18035B860 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TabletModeController::SaveMode(__int64 a1, int a2)
{
  return SHRegSetBOOL(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
           (const WCHAR *)L"TabletMode",
           a2 == 1);
}
