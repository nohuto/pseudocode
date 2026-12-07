/*
 * XREFs of ?HandleWinShiftHotKeyNarratorAnnouncementsAsync@SnapAccessibilityHelpers@@YA?AUfire_and_forget@winrt@@PEAUHWND__@@W4_SHELLSETWINDOWPOS_STATE@@UCRect@Geometry@@2PEAUIImmersiveMonitorManager@@@Z
 * Callers:
 *     ?OnWindowMigrationEvent@SnapMigrationHandler@@AEAAXAEBUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@winrt@@AEBUWindowMigrationEventArgs@34567@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SnapAccessibilityHelpers::HandleWinShiftHotKeyNarratorAnnouncementsAsync$_InitCoro$2
 */

char __fastcall SnapAccessibilityHelpers::HandleWinShiftHotKeyNarratorAnnouncementsAsync(
        __int64 a1,
        int a2,
        _OWORD *a3,
        _OWORD *a4,
        __int64 a5)
{
  void *v8; // rax
  _BYTE v10[8]; // [rsp+40h] [rbp-128h] BYREF
  int v11; // [rsp+48h] [rbp-120h] BYREF
  _DWORD v12[70]; // [rsp+50h] [rbp-118h] BYREF

  v11 = a2;
  v8 = operator new(224LL);
  v12[0] = 0;
  SnapAccessibilityHelpers::HandleWinShiftHotKeyNarratorAnnouncementsAsync__InitCoro_2(
    v10,
    v12,
    (__int64)v8,
    a1,
    &v11,
    a3,
    a4,
    a5);
  return v10[0];
}
