/*
 * XREFs of ?GetWidenedBounds@CShapePtr@@QEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MPEAUID2D1StrokeStyle1@@PEBUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     ?ComputeBounds@CSpriteVectorShape@@QEAAXXZ
 * Callees:
 *     ?GetD2DGeometry@CPathSegmentsShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CRoundedRectangleShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?HasValidValues@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsWellOrdered@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShapePtr::GetWidenedBounds(CRoundedRectangleShape **a1, __int64 a2, __int64 a3, __int64 a4)
{
  CRoundedRectangleShape *v4; // rsi
  DWORD v7; // ebx
  __int64 v8; // rax
  __int64 (__fastcall *v9)(CPathSegmentsShape *, const struct CMILMatrix *, struct ID2D1Geometry **); // rbx
  int D2DGeometry; // eax
  signed __int32 v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  float *v15; // rcx
  struct ID2D1Geometry *v16; // rcx
  unsigned int v18; // [rsp+20h] [rbp-50h]
  struct ID2D1Geometry *v19; // [rsp+40h] [rbp-30h] BYREF
  __int128 v20; // [rsp+48h] [rbp-28h] BYREF

  v4 = *a1;
  v7 = -2003304309;
  if ( !*a1 )
  {
    return v7;
  }
  v8 = *(_QWORD *)v4;
  v19 = 0LL;
  v9 = *(__int64 (__fastcall **)(CPathSegmentsShape *, const struct CMILMatrix *, struct ID2D1Geometry **))(v8 + 24);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v19);
  if ( v9 == CRoundedRectangleShape::GetD2DGeometry )
  {
    D2DGeometry = CRoundedRectangleShape::GetD2DGeometry(v4, 0LL, &v19);
  }
  else if ( v9 == CPathSegmentsShape::GetD2DGeometry )
  {
    D2DGeometry = CPathSegmentsShape::GetD2DGeometry(v4, 0LL, &v19);
  }
  else
  {
    D2DGeometry = v9(v4, 0LL, &v19);
  }
  v7 = D2DGeometry;
  if ( D2DGeometry < 0 )
  {
    v18 = 1058;
LABEL_17:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, v18, 0LL);
    goto LABEL_9;
  }
  v20 = 0LL;
  v11 = (*(__int64 (__fastcall **)(struct ID2D1Geometry *, __int128 *, __int64, _QWORD, _DWORD, __int128 *))(*(_QWORD *)v19 + 40LL))(
          v19,
          &v20,
          a4,
          0LL,
          LODWORD(FLOAT_0_25),
          &v20);
  v7 = v11;
  if ( v11 >= 0 )
  {
    *(_OWORD *)a2 = v20;
    if ( (unsigned __int8)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::HasValidValues(
                            a2,
                            v12,
                            v13,
                            v14) )
    {
      if ( !TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsWellOrdered(v15) )
      {
        *(_DWORD *)(a2 + 12) = 0;
        *(_DWORD *)(a2 + 8) = 0;
        *(_DWORD *)(a2 + 4) = 0;
        *(_DWORD *)a2 = 0;
      }
      goto LABEL_9;
    }
    v7 = -2003304438;
    v18 = 1073;
    goto LABEL_17;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x42Bu, 0LL);
LABEL_9:
  v16 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x150u, 0LL);
  }
  return v7;
}
