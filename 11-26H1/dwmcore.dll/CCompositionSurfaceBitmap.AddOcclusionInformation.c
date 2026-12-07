/*
 * XREFs of ?AddOcclusionInformation@CCompositionSurfaceBitmap@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?CalcImageTransform@CCompositionSurfaceBitmap@@QEBA_NAEBUD2D_SIZE_F@@PEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?CheckAndRecordOverlayCandidate@COcclusionContext@@QEAAJPEAVCVisual@@PEAVCCompositionSurfaceInfo@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?CollectRectangleForOcclusion@COcclusionContext@@AEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?GetBorderColor@CCompositionSurfaceBitmap@@QEBA?AU_D3DCOLORVALUE@@XZ
 *     ?GetSizePreference@CCompositionSurfaceBitmap@@QEBA?AW4SizePreference@@XZ
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsOverlayCandidateCollectionEnabled@COcclusionContext@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UseLayoutSizeForBounds@CCompositionSurfaceBitmap@@AEBA_NAEBUD2D_SIZE_F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCompositionSurfaceBitmap::AddOcclusionInformation(
        CCompositionSurfaceBitmap *this,
        const struct CVisual **a2,
        struct D2D_SIZE_F *a3)
{
  char v6; // r14
  float width; // xmm7_4
  float height; // xmm6_4
  float bottom; // xmm9_4
  float right; // xmm10_4
  float top; // xmm11_4
  float left; // xmm8_4
  __int64 v13; // rcx
  char v14; // bl
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v19; // [rsp+30h] [rbp-D8h]
  struct D2D_RECT_F v20; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v21[64]; // [rsp+48h] [rbp-C0h] BYREF
  int v22; // [rsp+88h] [rbp-80h]
  struct _D3DCOLORVALUE v23; // [rsp+98h] [rbp-70h] BYREF
  struct D2D_RECT_F v24; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v25[2]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  if ( !(*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 9) + 32LL))((char *)this + 72) )
  {
    return 0LL;
  }
  v22 = 0;
  *(_OWORD *)v25 = 0LL;
  v24 = 0LL;
  v20 = 0LL;
  v6 = CCompositionSurfaceBitmap::CalcImageTransform(this, a3, (CMILMatrix *)v21, &v24, v25);
  if ( *(float *)&v25[1] <= *(float *)v25
    || *((float *)&v25[1] + 1) <= *((float *)v25 + 1)
    || !CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)v21) )
  {
    return 0LL;
  }
  width = a3->width;
  height = a3->height;
  if ( !CCompositionSurfaceBitmap::UseLayoutSizeForBounds(this, a3)
    || (unsigned int)CCompositionSurfaceBitmap::GetSizePreference((__int64)this)
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(CCompositionSurfaceBitmap::GetBorderColor(this, &v23)->a - 1.0) & _xmm) >= 0.0000011920929 )
  {
    if ( v6 )
    {
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)v21, &v24, &v20.left);
      bottom = v20.bottom;
      right = v20.right;
      top = v20.top;
      left = v20.left;
    }
    else
    {
      left = v24.left;
      top = v24.top;
      right = v24.right;
      bottom = v24.bottom;
      v20 = v24;
    }
    if ( CCompositionSurfaceBitmap::UseLayoutSizeForBounds(this, a3) )
    {
      if ( left < 0.0 )
      {
        v20.left = 0.0;
      }
      if ( top < 0.0 )
      {
        v20.top = 0.0;
      }
      if ( right > width )
      {
        v20.right = width;
      }
      if ( bottom > height )
      {
        v20.bottom = height;
      }
      if ( IsEmpty(&v20) )
      {
        *(_QWORD *)&v20.right = 0LL;
        *(_QWORD *)&v20.left = 0LL;
      }
    }
  }
  else
  {
    v20.right = width;
    v20.bottom = height;
  }
  v13 = *((_QWORD *)this + 12);
  v14 = v13 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v13 + 296LL))(v13);
  COcclusionContext::CollectRectangleForOcclusion((__int64)a2, &v20, v14);
  if ( !COcclusionContext::IsOverlayCandidateCollectionEnabled((COcclusionContext *)a2) )
  {
    return 0LL;
  }
  if ( !v14 )
  {
    return 0LL;
  }
  LODWORD(v19) = 0;
  v16 = COcclusionContext::CheckAndRecordOverlayCandidate(
          v15,
          a2[136],
          *((struct CCompositionSurfaceInfo **)this + 12),
          (struct CMILMatrix *)v21,
          0LL,
          v19);
  v17 = v16;
  if ( v16 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    208LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionsurfacebitmap.cpp",
    (const char *)(unsigned int)v16);
  return v17;
}
