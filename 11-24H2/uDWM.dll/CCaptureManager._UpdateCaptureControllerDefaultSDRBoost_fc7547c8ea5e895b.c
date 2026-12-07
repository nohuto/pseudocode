/*
 * XREFs of ?_UpdateCaptureControllerDefaultSDRBoost@CCaptureManager@@AEAAJPEAUHWND__@@M@Z
 * Callers:
 *     ?_UpdateCaptureControllerDefaultSDRBoost@CCaptureManager@@AEAAJPEAUHWND__@@@Z
 *     ?OnWindowMonitorChanged@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_e1715200f7a5ce75f45c7d8367e647ad_::_lambda_e1715200f7a5ce75f45c7d8367e647ad_
 *     CCaptureManager::_ApplyToAllCaptureControllersForCapturedWindow__lambda_e1715200f7a5ce75f45c7d8367e647ad___
 */

__int64 __fastcall CCaptureManager::_UpdateCaptureControllerDefaultSDRBoost(CCaptureManager *this, HWND a2, float a3)
{
  int *v3; // rax
  __int64 *v4; // r10
  __int64 v5; // r11
  int v6; // ebx
  __int64 v7; // rdx
  _DWORD v9[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  float v11; // [rsp+50h] [rbp+18h] BYREF
  char v12; // [rsp+58h] [rbp+20h] BYREF

  v11 = a3;
  v12 = 0;
  v3 = lambda_e1715200f7a5ce75f45c7d8367e647ad_::_lambda_e1715200f7a5ce75f45c7d8367e647ad_(v9, &v11);
  v6 = CCaptureManager::_ApplyToAllCaptureControllersForCapturedWindow__lambda_e1715200f7a5ce75f45c7d8367e647ad___(
         v5,
         v4,
         *v3,
         &v12);
  if ( v6 < 0 )
  {
    v7 = 536LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  if ( !v12 )
  {
    v6 = -2147024809;
    v7 = 537LL;
    goto LABEL_3;
  }
  return 0LL;
}
