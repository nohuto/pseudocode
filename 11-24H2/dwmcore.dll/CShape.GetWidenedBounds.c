/*
 * XREFs of ?GetWidenedBounds@CShape@@QEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MPEAUID2D1StrokeStyle1@@PEBUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     ?StrokeShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@MPEAUID2D1StrokeStyle1@@@Z
 * Callees:
 *     ?GetD2DGeometry@CPathSegmentsShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CRoundedRectangleShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShape::GetWidenedBounds(CRoundedRectangleShape *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v7)(CPathSegmentsShape *, const struct CMILMatrix *, struct ID2D1Geometry **); // rax
  signed __int32 D2DGeometry; // eax
  unsigned __int32 v9; // ebx
  signed __int32 v10; // eax
  float v11; // xmm3_4
  float v12; // xmm0_4
  float v13; // xmm2_4
  float v14; // xmm1_4
  struct ID2D1Geometry *v15; // rcx
  struct ID2D1Geometry *v17; // [rsp+40h] [rbp-38h] BYREF
  __int128 v18; // [rsp+48h] [rbp-30h] BYREF

  v4 = *(_QWORD *)a1;
  v17 = 0LL;
  v7 = *(__int64 (__fastcall **)(CPathSegmentsShape *, const struct CMILMatrix *, struct ID2D1Geometry **))(v4 + 24);
  if ( v7 == CRoundedRectangleShape::GetD2DGeometry )
  {
    D2DGeometry = CRoundedRectangleShape::GetD2DGeometry(a1, 0LL, &v17);
  }
  else if ( v7 == CPathSegmentsShape::GetD2DGeometry )
  {
    D2DGeometry = CPathSegmentsShape::GetD2DGeometry(a1, 0LL, &v17);
  }
  else
  {
    D2DGeometry = v7(a1, 0LL, &v17);
  }
  v9 = D2DGeometry;
  if ( D2DGeometry < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, D2DGeometry, 0x422u, 0LL);
  }
  else
  {
    v18 = 0LL;
    v10 = (*(__int64 (__fastcall **)(struct ID2D1Geometry *, __int128 *, __int64, _QWORD, _DWORD, __int128 *))(*(_QWORD *)v17 + 40LL))(
            v17,
            &v18,
            a4,
            0LL,
            LODWORD(FLOAT_0_25),
            &v18);
    v9 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x42Bu, 0LL);
    }
    else
    {
      v11 = *(float *)&v18;
      v12 = *((float *)&v18 + 1);
      v13 = *((float *)&v18 + 2);
      v14 = *((float *)&v18 + 3);
      *(_DWORD *)a2 = v18;
      *(float *)(a2 + 4) = v12;
      *(float *)(a2 + 8) = v13;
      *(float *)(a2 + 12) = v14;
      if ( v13 < v11 || v14 < v12 )
      {
        *(_DWORD *)(a2 + 12) = 0;
        *(_DWORD *)(a2 + 8) = 0;
        *(_DWORD *)(a2 + 4) = 0;
        *(_DWORD *)a2 = 0;
      }
    }
  }
  v15 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return v9;
}
