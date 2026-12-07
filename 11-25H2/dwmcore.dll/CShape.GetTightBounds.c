/*
 * XREFs of ?GetTightBounds@CShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?FillShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 *     ?Update@CpuClipRealization@CCpuClippingData@@QEAAJPEAVCVisual@@PEBVCShape@@AEBVCMILMatrix@@1W4D2D1_ANTIALIAS_MODE@@PEA_N@Z
 * Callees:
 *     ?GetD2DGeometry@CPathSegmentsShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CPolygonShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?Is2DAffineOrNaN@CMILMatrix@@QEBA_N_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShape::GetTightBounds(CPolygonShape *this, __int64 a2, CMILMatrix *a3)
{
  CPathSegmentsShape *v4; // r10
  __int128 *v5; // rdi
  const struct CMILMatrix *v6; // r9
  __int64 (__fastcall *v7)(CPolygonShape *, const struct CMILMatrix *, struct ID2D1Geometry **); // rax
  signed __int32 D2DGeometry; // eax
  unsigned int v9; // ebx
  unsigned int v10; // eax
  float v11; // xmm3_4
  float v12; // xmm0_4
  float v13; // xmm2_4
  float v14; // xmm1_4
  unsigned int v16; // xmm1_4
  unsigned int v17; // xmm0_4
  struct ID2D1Geometry *v18; // [rsp+30h] [rbp-58h] BYREF
  __int128 v19; // [rsp+38h] [rbp-50h] BYREF
  __int128 v20; // [rsp+48h] [rbp-40h] BYREF
  unsigned __int64 v21; // [rsp+58h] [rbp-30h]

  v18 = 0LL;
  v21 = 0LL;
  v4 = this;
  v5 = 0LL;
  v20 = 0LL;
  if ( !a3 )
  {
    goto LABEL_2;
  }
  if ( CMILMatrix::Is2DAffineOrNaN(a3) )
  {
    v5 = &v20;
    v16 = *((_DWORD *)v6 + 1);
    LODWORD(v20) = *(_DWORD *)v6;
    *(_QWORD *)((char *)&v20 + 4) = __PAIR64__(*((_DWORD *)v6 + 4), v16);
    v17 = *((_DWORD *)v6 + 12);
    HIDWORD(v20) = *((_DWORD *)v6 + 5);
    v21 = __PAIR64__(*((_DWORD *)v6 + 13), v17);
LABEL_2:
    v6 = 0LL;
  }
  v7 = *(__int64 (__fastcall **)(CPolygonShape *, const struct CMILMatrix *, struct ID2D1Geometry **))(*(_QWORD *)v4 + 24LL);
  if ( v7 == CPathSegmentsShape::GetD2DGeometry )
  {
    D2DGeometry = CPathSegmentsShape::GetD2DGeometry(v4, v6, &v18);
  }
  else if ( v7 == CPolygonShape::GetD2DGeometry )
  {
    D2DGeometry = CPolygonShape::GetD2DGeometry(v4, v6, &v18);
  }
  else
  {
    D2DGeometry = v7(v4, v6, &v18);
  }
  v9 = D2DGeometry;
  if ( D2DGeometry < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, D2DGeometry, 0x3F7u, 0LL);
  }
  else
  {
    v19 = 0LL;
    v10 = (*(__int64 (__fastcall **)(struct ID2D1Geometry *, __int128 *, __int128 *))(*(_QWORD *)v18 + 32LL))(
            v18,
            v5,
            &v19);
    v11 = *(float *)&v19;
    v9 = v10;
    v12 = *((float *)&v19 + 1);
    v13 = *((float *)&v19 + 2);
    v14 = *((float *)&v19 + 3);
    *(_DWORD *)a2 = v19;
    *(float *)(a2 + 4) = v12;
    *(float *)(a2 + 8) = v13;
    *(float *)(a2 + 12) = v14;
    if ( v13 < v11 || v14 < v12 )
    {
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)a2 = 0LL;
    }
  }
  if ( v9 == -2003238895 )
  {
    v9 = -2003304438;
  }
  if ( v18 )
  {
    (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return v9;
}
