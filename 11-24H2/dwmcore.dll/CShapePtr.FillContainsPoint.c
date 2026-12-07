/*
 * XREFs of ?FillContainsPoint@CShapePtr@@QEBAJAEBUD2D_POINT_2F@@PEA_N@Z
 * Callers:
 *     ?HitTestContent@CWindowNode@@UEAAJ_NAEBUD2D_POINT_2F@@PEA_N@Z
 * Callees:
 *     ?GetD2DGeometry@CPathSegmentsShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CRegionShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CRoundedRectangleShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetRectangleCount@CRegion@FastRegion@@QEBAIXZ
 *     ?GetTightBounds@CRectanglesShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetTightBounds@CRegionShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?HasAnyRoundedCorners@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShapePtr::FillContainsPoint(CShapePtr *this, const struct D2D_POINT_2F *a2, bool *a3)
{
  __int64 v3; // rbx
  int *v6; // rax
  bool (__fastcall *v7)(CRoundedRectangleShape *__hidden, unsigned int *); // rax
  int *v8; // rax
  __int64 (__fastcall *v9)(CRoundedRectangleShape *, const struct CMILMatrix *, struct ID2D1Geometry **); // r14
  signed __int32 D2DGeometry; // eax
  signed __int32 v11; // ebx
  signed __int32 v12; // eax
  struct ID2D1Geometry *v13; // rcx
  __int64 v14; // rax
  int *v15; // rax
  __int64 (__fastcall *v16)(__int64, struct D2D_RECT_F *, _QWORD); // rax
  signed __int32 TightBounds; // eax
  BOOL v18; // eax
  float y; // xmm1_4
  int v21; // [rsp+30h] [rbp-38h] BYREF
  struct ID2D1Geometry *v22; // [rsp+38h] [rbp-30h] BYREF
  BOOL v23; // [rsp+40h] [rbp-28h]
  struct D2D_RECT_F v24; // [rsp+48h] [rbp-20h] BYREF

  v3 = *(_QWORD *)this;
  if ( !*(_QWORD *)this )
  {
    return 2291662987LL;
  }
  v6 = *(int **)v3;
  v23 = 0;
  v7 = (bool (__fastcall *)(CRoundedRectangleShape *__hidden, unsigned int *))*((_QWORD *)v6 + 8);
  v21 = 0;
  if ( v7 == CRoundedRectangleShape::IsRectangles )
  {
    if ( CRoundedRectangleGeometryData::HasAnyRoundedCorners((CRoundedRectangleGeometryData *)(*(_QWORD *)(v3 + 16)
                                                                                             + 16LL)) )
    {
      goto LABEL_4;
    }
    v21 = 1;
LABEL_13:
    v15 = *(int **)v3;
    v24 = 0LL;
    v16 = (__int64 (__fastcall *)(__int64, struct D2D_RECT_F *, _QWORD))*((_QWORD *)v15 + 6);
    if ( (char *)v16 == (char *)CRegionShape::GetTightBounds )
    {
      TightBounds = CRegionShape::GetTightBounds(v3, (__int64)&v24, 0LL);
    }
    else if ( v16 == CRectanglesShape::GetTightBounds )
    {
      TightBounds = CRectanglesShape::GetTightBounds(v3, &v24, 0LL);
    }
    else
    {
      TightBounds = v16(v3, &v24, 0LL);
    }
    v11 = TightBounds;
    if ( TightBounds < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, TightBounds, 0x77u, 0LL);
    }
    else
    {
      v18 = 0;
      if ( a2->x >= v24.left && v24.right > a2->x )
      {
        y = a2->y;
        if ( y >= v24.top )
        {
          v18 = v24.bottom > y;
        }
      }
      v23 = v18;
    }
    goto LABEL_21;
  }
  if ( v7 == CRectanglesShape::IsRectangles )
  {
    v14 = (__int64)(*(_QWORD *)(v3 + 24) - *(_QWORD *)(v3 + 16)) >> 4;
    v21 = v14;
  }
  else if ( v7 == CRegionShape::IsRectangles )
  {
    LODWORD(v14) = FastRegion::CRegion::GetRectangleCount((int **)(v3 + 16));
    v21 = v14;
  }
  else
  {
    if ( !v7((CRoundedRectangleShape *)v3, (unsigned int *)&v21) )
    {
      goto LABEL_4;
    }
    LODWORD(v14) = v21;
  }
  if ( (_DWORD)v14 == 1 )
  {
    goto LABEL_13;
  }
LABEL_4:
  v8 = *(int **)v3;
  v22 = 0LL;
  v9 = (__int64 (__fastcall *)(CRoundedRectangleShape *, const struct CMILMatrix *, struct ID2D1Geometry **))*((_QWORD *)v8 + 3);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v22);
  if ( (char *)v9 == (char *)CRegionShape::GetD2DGeometry )
  {
    D2DGeometry = CRegionShape::GetD2DGeometry((int **)v3, 0LL, &v22);
  }
  else if ( v9 == CRoundedRectangleShape::GetD2DGeometry )
  {
    D2DGeometry = CRoundedRectangleShape::GetD2DGeometry((CRoundedRectangleShape *)v3, 0LL, &v22);
  }
  else if ( v9 == CPathSegmentsShape::GetD2DGeometry )
  {
    D2DGeometry = CPathSegmentsShape::GetD2DGeometry((CPathSegmentsShape *)v3, 0LL, &v22);
  }
  else
  {
    D2DGeometry = v9((CRoundedRectangleShape *)v3, 0LL, &v22);
  }
  v11 = D2DGeometry;
  if ( D2DGeometry < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, D2DGeometry, 0x7Eu, 0LL);
LABEL_8:
    v13 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    goto LABEL_21;
  }
  v12 = (*(__int64 (__fastcall **)(struct ID2D1Geometry *, unsigned __int64, _QWORD))(*(_QWORD *)v22 + 56LL))(
          v22,
          _mm_unpacklo_ps((__m128)LODWORD(a2->x), (__m128)LODWORD(a2->y)).m128_u64[0],
          0LL);
  v11 = v12;
  if ( v12 >= 0 )
  {
    goto LABEL_8;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x80u, 0LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v22);
LABEL_21:
  *a3 = v23;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x17Bu, 0LL);
  }
  return (unsigned int)v11;
}
