/*
 * XREFs of ?GetInverseDesktopMPOTransform@COverlayContext@@QEBAXPEAVCMILMatrix@@@Z
 * Callers:
 *     ?DrawAsOverlay@CDrawingContext@@QEAA_NPEAVIBitmapResource@@PEAV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?AnyDesktopPlaneScaling@COverlayContext@@QEBA_NXZ
 *     ?GetVirtualModeClip@COverlayContext@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?InferAffineMatrix@CMILMatrix@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall COverlayContext::GetInverseDesktopMPOTransform(
        COverlayContext *this,
        struct CMILMatrix *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  float v9; // xmm1_4
  float *VirtualModeClip; // rax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  float v12; // [rsp+28h] [rbp-20h]
  float v13; // [rsp+2Ch] [rbp-1Ch]
  float v14[6]; // [rsp+30h] [rbp-18h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          (__int64)a2,
                          a3,
                          a4) )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 7) + 256LL))(*((_QWORD *)this + 7), 0LL);
    *(_OWORD *)a2 = *(_OWORD *)(v6 + 304);
    *((_OWORD *)a2 + 1) = *(_OWORD *)(v6 + 320);
    *((_OWORD *)a2 + 2) = *(_OWORD *)(v6 + 336);
    *((_OWORD *)a2 + 3) = *(_OWORD *)(v6 + 352);
    *((_DWORD *)a2 + 16) = *(_DWORD *)(v6 + 368);
  }
  else if ( COverlayContext::AnyDesktopPlaneScaling(this) )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 256LL))(*((_QWORD *)this + 7));
    v11 = 0LL;
    v9 = (float)*(int *)(v8 + 60);
    v12 = (float)*(int *)(v8 + 56);
    v13 = v9;
    VirtualModeClip = COverlayContext::GetVirtualModeClip((__int64)this, v14);
    CMILMatrix::InferAffineMatrix((__int64)a2, VirtualModeClip, (float *)&v11);
  }
  else
  {
    *(_QWORD *)a2 = 1065353216LL;
    *((_QWORD *)a2 + 1) = v7;
    *((_DWORD *)a2 + 4) = v7;
    *(_QWORD *)((char *)a2 + 20) = 1065353216LL;
    *(_QWORD *)((char *)a2 + 28) = v7;
    *((_DWORD *)a2 + 9) = v7;
    *((_QWORD *)a2 + 5) = 1065353216LL;
    *((_QWORD *)a2 + 6) = v7;
    *((_DWORD *)a2 + 14) = v7;
    *((_DWORD *)a2 + 15) = 1065353216;
    *((_BYTE *)a2 + 65) &= 0xE9u;
    *((_BYTE *)a2 + 65) |= 0x29u;
    *((_BYTE *)a2 + 64) = -86;
  }
}
