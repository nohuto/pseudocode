/*
 * XREFs of ??0CSingleViewShellExperience@@QEAA@PEAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z
 * Callers:
 *     ??0CActionCenterExperienceManager@@QEAA@XZ
 *     ??0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z
 *     ??0CControlCenterExperienceManager@@QEAA@XZ
 *     ??0CInsightsExperienceManager@@QEAA@XZ
 *     ??0CJumpViewExperienceManager@@QEAA@XZ
 *     ??0CPeopleBarFlyoutExperienceManager@@QEAA@XZ
 *     ??0CPeopleBarJumpViewExperienceManager@@QEAA@XZ
 *     ??0CQuickConnectExperienceManager@@QEAA@XZ
 *     ??0CScreenClippingExperienceManager@@QEAA@XZ
 *     ??0CShoulderTapExperienceManager@@QEAA@XZ
 *     ??0CStartExperienceManager@@QEAA@_N@Z
 *     ??0CTaskContinuityActivitiesExperienceManager@@QEAA@XZ
 *     ??0CToastCenterExperienceManager@@QEAA@XZ
 *     ??0CVirtualTouchpadExperienceManager@@QEAA@XZ
 *     ??0ImeNotificationExperienceManager@@QEAA@XZ
 *     ??0MeetNowExperienceManager@@QEAA@XZ
 *     ??0ShellExperienceView@Cortana@TwinUI@@QEAA@XZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CSingleViewShellExperience::CSingleViewShellExperience(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_WORD *)(a1 + 52) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = 1;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = a2;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 136) = SHTaskPoolGetUniqueContext();
  *(_DWORD *)(a1 + 140) = a3;
  *(_DWORD *)(a1 + 144) = 0;
  *(_WORD *)(a1 + 148) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_DWORD *)(a1 + 168) = 0;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  result = a1;
  *(_BYTE *)(a1 + 208) = 0;
  return result;
}
