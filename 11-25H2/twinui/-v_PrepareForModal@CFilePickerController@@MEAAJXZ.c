/*
 * XREFs of ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x180074A60
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180074830 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ @ 0x18010416C (-_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ.c)
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ @ 0x18010F5DC (-IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ.c)
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_a34023e0d22cdd603e4bfb522cb80191___ @ 0x1802B8270 (CCrashDetector--StartMonitoringThreadOfWindow__lambda_a34023e0d22cdd603e4bfb522cb80191___.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilePickerController::v_PrepareForModal(HWND *this)
{
  int started; // edi
  __int64 v3; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CFilePickerController::IsFileUpdaterWithoutUI((CFilePickerController *)(this - 6)) )
  {
    started = CCrashDetector::StartMonitoringThreadOfWindow__lambda_a34023e0d22cdd603e4bfb522cb80191___(
                this + 36,
                this[50]);
    if ( started < 0 )
    {
      v3 = 544LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v3,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)started);
      return (unsigned int)started;
    }
  }
  started = CPickerController::_InitializePLMNotificationComponents((CPickerController *)this);
  if ( started < 0 )
  {
    v3 = 546LL;
    goto LABEL_4;
  }
  v5 = (*((__int64 (__fastcall **)(HWND *))*this + 31))(this);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x225,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
