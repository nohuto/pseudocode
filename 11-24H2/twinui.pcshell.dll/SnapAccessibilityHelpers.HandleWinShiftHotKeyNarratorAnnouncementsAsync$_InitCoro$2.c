/*
 * XREFs of SnapAccessibilityHelpers::HandleWinShiftHotKeyNarratorAnnouncementsAsync$_InitCoro$2
 * Callers:
 *     ?HandleWinShiftHotKeyNarratorAnnouncementsAsync@SnapAccessibilityHelpers@@YA?AUfire_and_forget@winrt@@PEAUHWND__@@W4_SHELLSETWINDOWPOS_STATE@@UCRect@Geometry@@2PEAUIImmersiveMonitorManager@@@Z
 * Callees:
 *     SnapAccessibilityHelpers::HandleWinShiftHotKeyNarratorAnnouncementsAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
void __fastcall SnapAccessibilityHelpers::HandleWinShiftHotKeyNarratorAnnouncementsAsync__InitCoro_2(
        _BYTE *a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        int *a5,
        _OWORD *a6,
        _OWORD *a7,
        __int64 a8)
{
  int v8; // r10d

  v8 = *a5;
  *(_QWORD *)(a3 + 161) = a4;
  *(_DWORD *)(a3 + 169) = v8;
  *(_OWORD *)(a3 + 173) = *a6;
  *(_OWORD *)(a3 + 189) = *a7;
  *(_QWORD *)(a3 + 209) = a8;
  *(_QWORD *)a3 = SnapAccessibilityHelpers::HandleWinShiftHotKeyNarratorAnnouncementsAsync__ResumeCoro_1;
  *(_DWORD *)(a3 + 8) = *a2 != 0 ? 2 : 65538;
  *a1 = 0;
  *(_BYTE *)(a3 + 160) = 0;
  SnapAccessibilityHelpers::HandleWinShiftHotKeyNarratorAnnouncementsAsync__ResumeCoro_1(
    (char *)a3,
    (__int64)a2,
    a3,
    a4);
}
