/*
 * XREFs of ?v_PrepareForModal@CFilePickerController@@MEAAJXZ
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z
 * Callees:
 *     ?_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_a34023e0d22cdd603e4bfb522cb80191___
 */

__int64 __fastcall CFilePickerController::v_PrepareForModal(CFilePickerController *this)
{
  __int64 v2; // rcx
  HWND v3; // rdx
  int started; // edi
  __int64 v5; // rdx
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  if ( !CFilePickerController::IsFileUpdaterWithoutUI((CFilePickerController *)((char *)this - 48)) )
  {
    v3 = (HWND)*((_QWORD *)this + 50);
    v10 = v2;
    started = CCrashDetector::StartMonitoringThreadOfWindow__lambda_a34023e0d22cdd603e4bfb522cb80191___(
                (char *)this + 288,
                v3,
                &v10);
    if ( started < 0 )
    {
      v5 = 544LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)started);
      return (unsigned int)started;
    }
  }
  started = CPickerController::_InitializePLMNotificationComponents(this);
  if ( started < 0 )
  {
    v5 = 546LL;
    goto LABEL_4;
  }
  v7 = (*(__int64 (__fastcall **)(CFilePickerController *))(*(_QWORD *)this + 248LL))(this);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    549LL,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
