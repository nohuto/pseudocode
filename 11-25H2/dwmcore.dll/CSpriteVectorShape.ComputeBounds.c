/*
 * XREFs of ?ComputeBounds@CSpriteVectorShape@@QEAAXXZ
 * Callers:
 *     ??$Walk@VCShapeBoundingContext@@@CShapeTreeIterator@@QEAAJPEAVCVectorShape@@PEAVCShapeBoundingContext@@@Z
 * Callees:
 *     ??1CShapePtr@@QEAA@XZ
 *     ?EnsureStrokeStyleForBounds@CSpriteVectorShape@@AEAAJXZ
 *     ?GetD2DGeometry@CPathSegmentsShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CRoundedRectangleShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetTightBounds@CShapePtr@@QEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetWidenedBounds@CShapePtr@@QEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MPEAUID2D1StrokeStyle1@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?HasValidValues@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEmpty@CShapePtr@@QEBA_NXZ
 *     ?IsWellOrdered@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSpriteVectorShape::ComputeBounds(CSpriteVectorShape *this)
{
  CGeometry *v2; // rcx
  bool v3; // al
  float v4; // xmm0_4
  float v5; // xmm0_4
  float v6; // xmm1_4
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm0_4
  float v10; // xmm0_4
  float v11; // xmm0_4
  _OWORD *v12; // rsi
  CRoundedRectangleShape *v13; // r14
  signed __int32 v14; // edi
  __int64 v15; // rax
  __int64 (__fastcall *v16)(CPathSegmentsShape *, const struct CMILMatrix *, struct ID2D1Geometry **); // rdi
  int D2DGeometry; // eax
  signed __int32 v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  float *v22; // rcx
  struct ID2D1Geometry *v23; // rcx
  __int64 v24; // r8
  unsigned int v25; // [rsp+28h] [rbp-29h]
  struct ID2D1Geometry *v26; // [rsp+48h] [rbp-9h] BYREF
  CPathSegmentsShape *v27; // [rsp+50h] [rbp-1h] BYREF
  char v28; // [rsp+58h] [rbp+7h]
  __int128 v29; // [rsp+60h] [rbp+Fh] BYREF

  *((_WORD *)this + 48) = 0;
  v2 = (CGeometry *)*((_QWORD *)this + 15);
  v27 = 0LL;
  v28 = 0;
  if ( v2 )
  {
    CGeometry::GetShapeData(v2, 0LL, &v27);
  }
  if ( !CShapePtr::IsEmpty((LONG ***)&v27) )
  {
    if ( *((_QWORD *)this + 14) && (int)CSpriteVectorShape::EnsureStrokeStyleForBounds(this) >= 0 )
    {
      *((_BYTE *)this + 97) = (int)CShapePtr::GetWidenedBounds(&v27, (__int64)this + 80, v24, *((_QWORD *)this + 16)) >= 0;
    }
    if ( *((_BYTE *)this + 97)
      || *((_QWORD *)this + 13)
      && (v3 = (int)CShapePtr::GetTightBounds(&v27, (__int64)this + 80, 0LL) >= 0, (*((_BYTE *)this + 97) = v3) != 0) )
    {
      v4 = *((float *)this + 20);
      if ( v4 <= -3.4028235e38 )
      {
        v5 = FLOAT_N3_4028235e38;
      }
      else
      {
        v5 = v4 - 0.25;
      }
      *((float *)this + 20) = v5;
      v6 = *((float *)this + 21);
      if ( v6 <= -3.4028235e38 )
      {
        v7 = FLOAT_N3_4028235e38;
      }
      else
      {
        v7 = v6 - 0.25;
      }
      *((float *)this + 21) = v7;
      v8 = *((float *)this + 22);
      if ( v8 >= 3.4028235e38 )
      {
        v9 = FLOAT_3_4028235e38;
      }
      else
      {
        v9 = v8 + 0.25;
      }
      *((float *)this + 22) = v9;
      v10 = *((float *)this + 23);
      if ( v10 >= 3.4028235e38 )
      {
        v11 = FLOAT_3_4028235e38;
      }
      else
      {
        v11 = v10 + 0.25;
      }
      *((float *)this + 23) = v11;
      v12 = (_OWORD *)((char *)this + 144);
      v13 = v27;
      v14 = -2003304309;
      if ( !v27 )
      {
LABEL_28:
        *((_BYTE *)this + 97) = v14 >= 0;
        goto LABEL_29;
      }
      v15 = *(_QWORD *)v27;
      v26 = 0LL;
      v16 = *(__int64 (__fastcall **)(CPathSegmentsShape *, const struct CMILMatrix *, struct ID2D1Geometry **))(v15 + 24);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
      if ( v16 == CRoundedRectangleShape::GetD2DGeometry )
      {
        D2DGeometry = CRoundedRectangleShape::GetD2DGeometry(v13, 0LL, &v26);
      }
      else if ( v16 == CPathSegmentsShape::GetD2DGeometry )
      {
        D2DGeometry = CPathSegmentsShape::GetD2DGeometry(v13, 0LL, &v26);
      }
      else
      {
        D2DGeometry = v16(v13, 0LL, &v26);
      }
      v14 = D2DGeometry;
      if ( D2DGeometry < 0 )
      {
        v25 = 1058;
      }
      else
      {
        v29 = 0LL;
        v18 = (*(__int64 (__fastcall **)(struct ID2D1Geometry *, __int128 *, _QWORD, _QWORD, _DWORD, __int128 *))(*(_QWORD *)v26 + 40LL))(
                v26,
                &v29,
                0LL,
                0LL,
                LODWORD(FLOAT_0_25),
                &v29);
        v14 = v18;
        if ( v18 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x42Bu, 0LL);
LABEL_24:
          v23 = v26;
          if ( v26 )
          {
            v26 = 0LL;
            (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v23 + 16LL))(v23);
          }
          if ( v14 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x150u, 0LL);
          }
          goto LABEL_28;
        }
        *v12 = v29;
        if ( (unsigned __int8)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::HasValidValues(
                                (char *)this + 144,
                                v19,
                                v20,
                                v21) )
        {
          if ( !TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsWellOrdered(v22) )
          {
            *((_QWORD *)this + 19) = 0LL;
            *(_QWORD *)v12 = 0LL;
          }
          goto LABEL_24;
        }
        v14 = -2003304438;
        v25 = 1073;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, v25, 0LL);
      goto LABEL_24;
    }
  }
LABEL_29:
  CShapePtr::~CShapePtr(&v27);
}
