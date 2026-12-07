/*
 * XREFs of ?CollectRectangleForOcclusion@COcclusionContext@@AEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 * Callers:
 *     ?AddClippedOcclusionRect@COcclusionContext@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCShape@@_N@Z
 *     ?AddOcclusionInformation@CCompositionSurfaceBitmap@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?AddOcclusionInformation@CPrimitiveGroup@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?AddOcclusionInformation@CSnapshot@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?AddOcclusionInformation@CSurfaceBrush@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?CollectOcclusionHelper@CWindowNode@@AEAAXPEAVIBitmapResource@@V?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@PEAVCOcclusionContext@@PEBVCShape@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0CRegion@FastRegion@@QEAA@AEBUtagRECT@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Add@CArrayBasedCoverageSet@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@HPEBVCVisual@@PEBVCMILMatrix@@@Z
 *     ?Clip@CBaseClipStack@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBV2@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?PixelAlignOccluder@@YA?AV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?Subtract@CRegion@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 *     McTemplateU0dffffq_EventWriteTransfer
 */

void __fastcall COcclusionContext::CollectRectangleForOcclusion(__int64 a1, const struct D2D_RECT_F *a2, char a3)
{
  const struct CMILMatrix *TopByReference; // rax
  const struct D2D_RECT_F *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  double v9; // xmm2_8
  bool v10; // cf
  __int64 v11; // r9
  int v12; // eax
  const struct tagRECT *v13; // rax
  __int128 v14; // [rsp+40h] [rbp-29h] BYREF
  __int128 v15; // [rsp+50h] [rbp-19h] BYREF
  FastRegion::CRegion *v16[10]; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( !IsEmpty(a2) && g_bUseOcclusion )
  {
    v15 = 0LL;
    TopByReference = CMatrixStack::GetTopByReference((CMatrixStack *)(a1 + 24));
    CMILMatrix::Transform2DBoundsHelper<0>((__int64)TopByReference, v6, (float *)&v15);
    CBaseClipStack::Clip(a1 + 144, &v14, (float *)&v15);
    if ( *((float *)&v14 + 2) > *(float *)&v14 )
    {
      *(_QWORD *)&v9 = HIDWORD(v14);
      if ( *((float *)&v14 + 3) > *((float *)&v14 + 1)
        && (a3
         || (float)((float)(*((float *)&v14 + 2) - *(float *)&v14) * (float)(*((float *)&v14 + 3) - *((float *)&v14 + 1))) >= 75000.0) )
      {
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
        {
          McTemplateU0dffffq_EventWriteTransfer(
            v8,
            v7,
            *(unsigned int *)(a1 + 1252),
            *(float *)&v14,
            SBYTE4(v14),
            SBYTE8(v14),
            SBYTE12(v14));
        }
        v10 = *(_BYTE *)(a1 + 1108) != 0;
        *(_BYTE *)(a1 + 1112) = 1;
        if ( a3 )
        {
          v11 = *(_QWORD *)(a1 + 1088);
        }
        else
        {
          v11 = 0LL;
        }
        v12 = CArrayBasedCoverageSet::Add(
                a1 + 568,
                &v14,
                *(_DWORD *)(a1 + 1252),
                v11,
                (struct CMILMatrix *)((a1 + 1116) & -(__int64)v10));
        if ( v12 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1389LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\occlusioncontext.cpp",
            (const char *)(unsigned int)v12);
        }
        v13 = (const struct tagRECT *)PixelAlignOccluder((int *)&v15, (unsigned int *)&v14, v9);
        FastRegion::CRegion::CRegion((FastRegion::CRegion *)v16, v13);
        CRegion::Subtract((const struct FastRegion::Internal::CRgnData **)(a1 + 424), v16);
        FastRegion::CRegion::FreeMemory(v16);
      }
    }
  }
}
