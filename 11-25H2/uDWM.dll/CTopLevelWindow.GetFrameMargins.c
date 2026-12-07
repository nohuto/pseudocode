/*
 * XREFs of ?GetFrameMargins@CTopLevelWindow@@QEBAXPEAU_MARGINS@@@Z
 * Callers:
 *     ?_SendBoundsToCaptureControllerFromWindow@CCaptureManager@@AEAAJPEAUHWND__@@_NPEAVCCaptureControllerProxy@@@Z
 *     ?_UpdateCaptureControllerTransformFromWindow@CCaptureManager@@AEAAJPEAUHWND__@@_NPEAVCCaptureControllerProxy@@@Z
 *     ?CalculateWindowMetrics@CSecondaryWindowRepresentation@@AEAA_NPEAUtagSIZE@@PEAU_MARGINS@@@Z
 *     ?InitializeVisualTreeClone@CTopLevelWindow@@AEAAJPEAV1@W4CloneOptions@@@Z
 *     ?SendBoundsToSwapchainTarget@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateRemoteAppRenderTargetBounds@CTopLevelWindow@@QEAAJXZ
 *     ?UpdateWindowTarget@CTopLevelWindow@@QEAAJXZ
 * Callees:
 *     ??9@YA_NAEBU_MARGINS@@0@Z
 *     ?ComputeWindowFrameMargins@CTopLevelWindow@@AEBAXPEAU_MARGINS@@@Z
 *     ?RoundToNearestInt@@YAHN@Z
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ
 *     __security_check_cookie
 */

void __fastcall CTopLevelWindow::GetFrameMargins(CTopLevelWindow *this, struct _MARGINS *a2)
{
  struct _MARGINS *v2; // rax
  __int64 v5; // rax
  struct _MARGINS v6; // xmm0
  double v7; // xmm6_8
  volatile int v8; // eax
  struct _MARGINS v9; // [rsp+68h] [rbp-A0h] BYREF
  struct _MARGINS v10; // [rsp+78h] [rbp-90h] BYREF
  CHAR OutputString[112]; // [rsp+88h] [rbp-80h] BYREF

  v2 = (struct _MARGINS *)*((_QWORD *)this + 84);
  if ( v2 )
  {
    *a2 = *v2;
  }
  else
  {
    v5 = *((_QWORD *)this + 89);
    v6 = *(struct _MARGINS *)(v5 + 80);
    v7 = *(double *)(v5 + 336);
    v9 = v6;
    if ( v7 != 1.0 )
    {
      v9.cxLeftWidth = RoundToNearestInt((double)v9.cxLeftWidth * v7);
      v9.cxRightWidth = RoundToNearestInt((double)v9.cxRightWidth * v7);
      v9.cyTopHeight = RoundToNearestInt((double)v9.cyTopHeight * v7);
      v9.cyBottomHeight = RoundToNearestInt((double)v9.cyBottomHeight * v7);
      v6 = v9;
    }
    v8 = g_fTestFrameMargins;
    *a2 = v6;
    if ( v8 )
    {
      v10 = 0LL;
      CTopLevelWindow::ComputeWindowFrameMargins(this, &v10);
      if ( operator!=(&v9, &v10) )
      {
        CTopLevelWindow::ComputeWindowFrameMargins(this, &v10);
        StringCchPrintfA(
          OutputString,
          110LL,
          "Mismatch: %08x New:{ %6d, %6d, %6d, %6d } Old:{ %6d, %6d, %6d, %6d }\r\n",
          *((_DWORD *)this + 180),
          v9.cxLeftWidth,
          v9.cyTopHeight,
          v9.cxRightWidth,
          v9.cyBottomHeight,
          v10.cxLeftWidth,
          v10.cyTopHeight,
          v10.cxRightWidth,
          v10.cyBottomHeight);
        OutputDebugStringA(OutputString);
      }
    }
  }
}
