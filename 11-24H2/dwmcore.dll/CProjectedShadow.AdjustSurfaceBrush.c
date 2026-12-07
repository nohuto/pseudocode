/*
 * XREFs of ?AdjustSurfaceBrush@CProjectedShadow@@AEAAJPEAVCDrawingContext@@PEAVCSurfaceBrush@@@Z
 * Callers:
 *     ?GenerateApproxBlur@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCCompositionEnvironmentLight@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCCompositionEnvironmentLight@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?CalculateBounds@CProjectedShadow@@AEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MPEBVCVisualTree@@@Z
 *     ?ComputeRectangleTransform@D2DMatrixHelper@@YA_NAEBUD2D_RECT_F@@0PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetTransform@CComponentTransform2D@@QEAAJAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?SetTransform@CSurfaceBrush@@QEAAJPEAVCComponentTransform2D@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CProjectedShadow::AdjustSurfaceBrush(
        CProjectedShadow *this,
        struct CDrawingContext *a2,
        struct CSurfaceBrush *a3)
{
  unsigned __int64 v3; // r9
  float v5; // xmm2_4
  struct D2D_MATRIX_3X2_F *v7; // r9
  char *v8; // rax
  __int64 v9; // rcx
  struct CComponentTransform2D *v10; // rbx
  unsigned int v11; // edi
  signed __int32 v12; // eax
  unsigned int v14; // [rsp+20h] [rbp-68h]
  __int128 v15; // [rsp+30h] [rbp-58h] BYREF
  struct D2D_RECT_F v16; // [rsp+40h] [rbp-48h] BYREF
  struct D2D_MATRIX_3X2_F v17; // [rsp+50h] [rbp-38h] BYREF

  v3 = *((_QWORD *)a2 + 993);
  v5 = *((float *)this + 24);
  v15 = *((_OWORD *)a3 + 11);
  CProjectedShadow::CalculateBounds((__int64)this, (__int64)&v16, v5, v3);
  D2DMatrixHelper::ComputeRectangleTransform((D2DMatrixHelper *)&v15, &v16, (const struct D2D_RECT_F *)&v17, v7);
  *(_QWORD *)&v16.left = 0LL;
  v8 = (char *)DefaultHeap::AllocClear(0xE0uLL);
  if ( v8 )
  {
    v9 = *((_QWORD *)this + 3);
    *((_DWORD *)v8 + 2) = 0;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 3) = v9;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 6) = 0LL;
    *((_DWORD *)v8 + 10) = 0;
    *((_DWORD *)v8 + 36) = 0;
    *((_DWORD *)v8 + 10) |= 1u;
    v8[156] = 0;
    *(_QWORD *)v8 = &CComponentTransform2D::`vftable';
    *((_DWORD *)v8 + 46) = 1065353216;
    *((_DWORD *)v8 + 47) = 1065353216;
    *(_OWORD *)(v8 + 196) = *(_OWORD *)&CComponentTransform2D::sc_defaultTransformMatrix.m11;
    *(_QWORD *)(v8 + 212) = 0LL;
  }
  wil::com_ptr_t<CCompositionEnvironmentLight,wil::err_returncode_policy>::operator=((__int64 *)&v16, (__int64)v8);
  v10 = *(struct CComponentTransform2D **)&v16.left;
  if ( *(_QWORD *)&v16.left )
  {
    v12 = CComponentTransform2D::SetTransform(*(CComponentTransform2D **)&v16.left, &v17);
    v11 = v12;
    if ( v12 < 0 )
    {
      v14 = 1154;
    }
    else
    {
      v12 = CSurfaceBrush::SetTransform((struct CResource **)a3, v10);
      v11 = v12;
      if ( v12 >= 0 )
      {
        goto LABEL_10;
      }
      v14 = 1156;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, v14, 0LL);
    goto LABEL_10;
  }
  v11 = -2147024882;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x480u, 0LL);
LABEL_10:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v16);
  return v11;
}
