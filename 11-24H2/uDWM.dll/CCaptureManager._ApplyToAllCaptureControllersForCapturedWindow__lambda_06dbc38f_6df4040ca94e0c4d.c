/*
 * XREFs of CCaptureManager::_ApplyToAllCaptureControllersForCapturedWindow__lambda_06dbc38f454482b3f785f3ab22bbac92___
 * Callers:
 *     ?_UpdateCaptureControllerSize@CCaptureManager@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_SendBoundsToCaptureControllerFromWindow@CCaptureManager@@AEAAJPEAUHWND__@@_NPEAVCCaptureControllerProxy@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCaptureManager::_ApplyToAllCaptureControllersForCapturedWindow__lambda_06dbc38f454482b3f785f3ab22bbac92___(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        _BYTE *a4)
{
  CCaptureManager *v8; // rcx
  __int64 v9; // r8
  __int64 ***v10; // rdi
  __int64 **i; // rbx
  int v12; // eax
  unsigned int v13; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v16; // [rsp+40h] [rbp+8h] BYREF

  v16 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  *a4 = 0;
  v10 = *(__int64 ****)(a1 + 16);
  for ( i = *v10; i != (__int64 **)v10; i = (__int64 **)*i )
  {
    if ( i[5] == a2 )
    {
      *a4 = 1;
      v12 = CCaptureManager::_SendBoundsToCaptureControllerFromWindow(
              v8,
              *(HWND *)(a3 + 8),
              v9,
              (struct CCaptureControllerProxy *)i[4]);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          495LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
          (const char *)(unsigned int)v12);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1233LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
          (const char *)v13);
        goto LABEL_8;
      }
    }
  }
  v13 = 0;
LABEL_8:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v16);
  return v13;
}
