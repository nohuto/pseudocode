/*
 * XREFs of ?_UpdateCaptureControllerCaptureState@CCaptureManager@@AEAAJPEAUHWND__@@_N@Z
 * Callers:
 *     ?OnWindowMinimized@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 *     ?OnWindowRestored@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 *     ?OnWindowStyleChanged@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 *     ?OnWindowVisibilityUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ??$UpdateCaptureControllerCaptureState@AEAPEAUHWND__@@AEA_N@WindowFrameLoggingTelemetry@@SAXAEAPEAUHWND__@@AEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_0e878cb08f9f6849d625da16ef894f3a_::_lambda_0e878cb08f9f6849d625da16ef894f3a_
 *     CCaptureManager::_ApplyToAllCaptureControllersForCapturedWindow__lambda_0e878cb08f9f6849d625da16ef894f3a___
 */

__int64 __fastcall CCaptureManager::_UpdateCaptureControllerCaptureState(CCaptureManager *this, __int64 a2, char a3)
{
  char *v5; // rax
  int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF
  char v11; // [rsp+40h] [rbp+18h] BYREF
  char v12; // [rsp+48h] [rbp+20h] BYREF

  v11 = a3;
  v10 = a2;
  WindowFrameLoggingTelemetry::UpdateCaptureControllerCaptureState<HWND__ * &,bool &>(&v10, &v11);
  LOBYTE(v10) = 0;
  v5 = lambda_0e878cb08f9f6849d625da16ef894f3a_::_lambda_0e878cb08f9f6849d625da16ef894f3a_(&v12, &v11);
  v6 = CCaptureManager::_ApplyToAllCaptureControllersForCapturedWindow__lambda_0e878cb08f9f6849d625da16ef894f3a___(
         (__int64)this,
         a2,
         *v5,
         &v10);
  if ( v6 < 0 )
  {
    v7 = 524LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  if ( !(_BYTE)v10 )
  {
    v6 = -2147024809;
    v7 = 525LL;
    goto LABEL_3;
  }
  return 0LL;
}
