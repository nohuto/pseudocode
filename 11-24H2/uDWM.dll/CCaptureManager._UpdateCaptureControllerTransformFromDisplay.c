/*
 * XREFs of ?_UpdateCaptureControllerTransformFromDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@@Z
 * Callers:
 *     ?_AddDisplayCaptureEntry@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@AEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?_AddFilteredDisplayCaptureEntry@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@AEBUDWM_CAPTURE_TOKEN@@PEAVCContainerVisualProxy@@@Z
 *     ?_UpdateDisplayCaptureControllerProperties@CCaptureManager@@AEAAJPEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 * Callees:
 *     ??$UpdateCaptureControllerTransformFromDisplay@NN@WindowFrameLoggingTelemetry@@SAX$$QEAN0@Z
 *     ?_SetCaptureControllerOffsetTransform@CCaptureManager@@AEAAJPEAVCCaptureControllerProxy@@HHM@Z
 *     ?GetDisplayRect@CDesktopManager@@QEAAJPEAUHMONITOR__@@AEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMILSurfaceRect_@RectUniqueness@@@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCaptureManager::_UpdateCaptureControllerTransformFromDisplay(
        CCaptureManager *this,
        HMONITOR a2,
        struct CCaptureControllerProxy *a3)
{
  CCaptureManager *v4; // rcx
  int DisplayRect; // ebx
  __int64 v6; // rdx
  int v8; // edi
  int v9; // esi
  int v10; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+34h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  double v13; // [rsp+60h] [rbp+8h] BYREF
  double v14; // [rsp+78h] [rbp+20h] BYREF

  v13 = *(double *)&this;
  DisplayRect = CDesktopManager::GetDisplayRect((__int64)CDesktopManager::s_pDesktopManagerInstance, a2, &v10);
  if ( DisplayRect < 0 )
  {
    v6 = 1661LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      (const char *)(unsigned int)DisplayRect);
    return (unsigned int)DisplayRect;
  }
  v8 = -v11;
  v9 = -v10;
  DisplayRect = CCaptureManager::_SetCaptureControllerOffsetTransform(v4, a3, -v10, -v11, LODWORD(FLOAT_1_0));
  if ( DisplayRect < 0 )
  {
    v6 = 1664LL;
    goto LABEL_3;
  }
  v13 = (double)v8;
  v14 = (double)v9;
  WindowFrameLoggingTelemetry::UpdateCaptureControllerTransformFromDisplay<double,double>(
    (__int64 *)&v14,
    (__int64 *)&v13);
  return 0LL;
}
