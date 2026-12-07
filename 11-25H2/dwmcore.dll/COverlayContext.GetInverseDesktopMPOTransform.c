/*
 * XREFs of ?GetInverseDesktopMPOTransform@COverlayContext@@QEBAXPEAVCMILMatrix@@@Z
 * Callers:
 *     ?DrawAsOverlay@CDrawingContext@@QEAA_NPEAVIBitmapResource@@PEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callees:
 *     ?GetMonitorTransform@COverlayContext@@QEBAAEBVCMonitorTransform@@XZ
 *     ?GetVirtualModeClip@COverlayContext@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?InferAffineMatrix@CMILMatrix@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@0@Z
 */

void __fastcall COverlayContext::GetInverseDesktopMPOTransform(COverlayContext *this, struct CMILMatrix *a2)
{
  char v4; // al
  const struct CMonitorTransform *MonitorTransform; // rax
  float v6; // xmm1_4
  float *VirtualModeClip; // rax
  float v8[4]; // [rsp+20h] [rbp-28h] BYREF
  float v9[6]; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_BYTE *)this + 19089) )
  {
    MonitorTransform = COverlayContext::GetMonitorTransform(this);
    v8[0] = 0.0;
    v8[1] = 0.0;
    v6 = (float)*((int *)MonitorTransform + 19);
    v8[2] = (float)*((int *)MonitorTransform + 18);
    v8[3] = v6;
    VirtualModeClip = COverlayContext::GetVirtualModeClip((CLegacyRenderTarget **)this, v9);
    CMILMatrix::InferAffineMatrix((__int64)a2, VirtualModeClip, v8);
  }
  else
  {
    *(_QWORD *)a2 = 1065353216LL;
    *((_QWORD *)a2 + 1) = 0LL;
    *((_DWORD *)a2 + 4) = 0;
    *(_QWORD *)((char *)a2 + 20) = 1065353216LL;
    *(_QWORD *)((char *)a2 + 28) = 0LL;
    *((_DWORD *)a2 + 9) = 0;
    *((_QWORD *)a2 + 5) = 1065353216LL;
    *((_QWORD *)a2 + 6) = 0LL;
    *((_DWORD *)a2 + 14) = 0;
    *((_DWORD *)a2 + 15) = 1065353216;
    v4 = *((_BYTE *)a2 + 65) & 0xE9;
    *((_BYTE *)a2 + 64) = -86;
    *((_BYTE *)a2 + 65) = v4 | 0x29;
  }
}
