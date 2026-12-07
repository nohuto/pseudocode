/*
 * XREFs of ?AddOcclusionInformation@CBrush@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0CRegion@FastRegion@@QEAA@AEBUtagRECT@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Add@CArrayBasedCoverageSet@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@HPEBVCVisual@@PEBVCMILMatrix@@@Z
 *     ?Clip@CBaseClipStack@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBV2@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?PixelAlignOccluder@@YA?AV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?Subtract@CRegion@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0dffffq_EventWriteTransfer
 */

__int64 __fastcall CBrush::AddOcclusionInformation(
        CBrush *this,
        struct COcclusionContext *a2,
        const struct D2D_SIZE_F *a3)
{
  __int64 v3; // rax
  const struct CMILMatrix *TopByReference; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  double v8; // xmm2_8
  int v9; // r8d
  struct CMILMatrix *v10; // rax
  int v11; // eax
  const struct tagRECT *v12; // rax
  struct D2D_RECT_F v14; // [rsp+40h] [rbp-39h] BYREF
  __int128 v15; // [rsp+50h] [rbp-29h] BYREF
  struct D2D_RECT_F v16; // [rsp+60h] [rbp-19h] BYREF
  FastRegion::CRegion *v17[10]; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v3 = *(_QWORD *)this;
  v16 = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(CBrush *, const struct D2D_SIZE_F *, struct D2D_RECT_F *))(v3 + 328))(
         this,
         a3,
         &v16) )
  {
    v14 = v16;
    if ( v16.right > v16.left && v16.bottom > v16.top && g_bUseOcclusion )
    {
      v15 = 0LL;
      TopByReference = CMatrixStack::GetTopByReference((struct COcclusionContext *)((char *)a2 + 24));
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)TopByReference, &v14, (float *)&v15);
      CBaseClipStack::Clip((__int64)a2 + 144, &v14, (float *)&v15);
      if ( v14.right > v14.left )
      {
        *(_QWORD *)&v8 = LODWORD(v14.bottom);
        if ( v14.bottom > v14.top && (float)((float)(v14.right - v14.left) * (float)(v14.bottom - v14.top)) >= 75000.0 )
        {
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
          {
            McTemplateU0dffffq_EventWriteTransfer(
              v7,
              v6,
              *((unsigned int *)a2 + 313),
              v14.left,
              SLOBYTE(v14.top),
              SLOBYTE(v14.right),
              SLOBYTE(v14.bottom));
          }
          v9 = *((_DWORD *)a2 + 313);
          v10 = (struct COcclusionContext *)((char *)a2 + 1116);
          *((_BYTE *)a2 + 1112) = 1;
          if ( !*((_BYTE *)a2 + 1108) )
          {
            v10 = 0LL;
          }
          v11 = CArrayBasedCoverageSet::Add((__int64)a2 + 568, (__int128 *)&v14, v9, 0LL, v10);
          if ( v11 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1389LL,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\occlusioncontext.cpp",
              (const char *)(unsigned int)v11);
          }
          v12 = (const struct tagRECT *)PixelAlignOccluder((int *)&v15, (unsigned int *)&v14, v8);
          FastRegion::CRegion::CRegion((FastRegion::CRegion *)v17, v12);
          CRegion::Subtract((const struct FastRegion::Internal::CRgnData **)a2 + 53, v17);
          FastRegion::CRegion::FreeMemory(v17);
        }
      }
    }
  }
  return 0LL;
}
