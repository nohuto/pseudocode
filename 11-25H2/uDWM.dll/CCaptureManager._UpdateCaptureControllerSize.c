/*
 * XREFs of ?_UpdateCaptureControllerSize@CCaptureManager@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?OnWindowSizeUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ??$UpdateCaptureControllerSize@AEAPEAUHWND__@@@WindowFrameLoggingTelemetry@@SAXAEAPEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_63c530f29295c4fcd068c17b51a4a914_::_lambda_63c530f29295c4fcd068c17b51a4a914_
 *     CCaptureManager::_ApplyToAllCaptureControllersForCapturedWindow__lambda_06dbc38f454482b3f785f3ab22bbac92___
 */

__int64 __fastcall CCaptureManager::_UpdateCaptureControllerSize(CCaptureManager *this, __int64 *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  int v7[4]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v8[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 *v10; // [rsp+58h] [rbp+10h] BYREF
  char v11; // [rsp+60h] [rbp+18h] BYREF

  v10 = a2;
  WindowFrameLoggingTelemetry::UpdateCaptureControllerSize<HWND__ * &>((__int64 *)&v10);
  v11 = 0;
  *(_OWORD *)v7 = *(_OWORD *)lambda_63c530f29295c4fcd068c17b51a4a914_::_lambda_63c530f29295c4fcd068c17b51a4a914_(
                               v8,
                               (__int64)this,
                               &v10);
  v4 = CCaptureManager::_ApplyToAllCaptureControllersForCapturedWindow__lambda_06dbc38f454482b3f785f3ab22bbac92___(
         (__int64)this,
         a2,
         (__int64)v7,
         &v11,
         *(__int64 *)v7);
  if ( v4 < 0 )
  {
    v5 = 495LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( !v11 )
  {
    v4 = -2147024809;
    v5 = 496LL;
    goto LABEL_3;
  }
  return 0LL;
}
