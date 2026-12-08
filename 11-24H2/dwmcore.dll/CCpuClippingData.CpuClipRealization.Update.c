/*
 * XREFs of ?Update@CpuClipRealization@CCpuClippingData@@QEAAJPEAVCVisual@@PEBVCShape@@AEBVCMILMatrix@@1W4D2D1_ANTIALIAS_MODE@@PEA_N@Z
 * Callers:
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??0CRoundedRectangleShape@@QEAA@AEBUCRoundedRectangleGeometryData@@@Z
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??1CRoundedRectangleShape@@UEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ??2CRoundedRectangleShape@@SAPEAX_K@Z
 *     ??_GCPolygonShape@@UEAAPEAXI@Z
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRoundedRectangleShape@@V1@@@SAXPEAX@Z
 *     ?Get2DScaleDimensionsWithPerspective@Matrix3x3@@QEBA_NPEAM0PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetBaseRect@CRoundedRectangleGeometryData@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?GetRectangleCount@CRegion@FastRegion@@QEBAIXZ
 *     ?GetTightBounds@CShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?HasAnyRoundedCorners@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     ?HasIntersectingCorners@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsAxisAlignedRectangle@CShape@@QEBA_NXZ
 *     ?IsCpuClipFlatteningEnabled@CCommonRegistryData@@SA_NXZ
 *     ?IsFlattenedShape@SharedData@CRoundedRectangleShape@@QEBA_NXZ
 *     ?IsRoundedRectangleGeometry@CRectangleGeometry@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     sqrtf_0
 */

__int64 __fastcall CCpuClippingData::CpuClipRealization::Update(
        CCpuClippingData::CpuClipRealization *this,
        struct CVisual *a2,
        CRoundedRectangleShape::SharedData **a3,
        const struct CMILMatrix *a4,
        const struct CShape *a5,
        enum D2D1_ANTIALIAS_MODE a6,
        bool *a7)
{
  char (__fastcall *v9)(CRoundedRectangleShape *); // rax
  struct CVisual *v11; // rdi
  CRoundedRectangleShape::SharedData *v12; // rax
  float v13; // xmm8_4
  __int64 (__fastcall *v14)(CPolygonShape *, struct D2D_RECT_F *, CMILMatrix *); // rax
  char v15; // cl
  char v16; // al
  char v17; // dl
  bool v18; // al
  enum D2D1_ANTIALIAS_MODE v19; // ebx
  char (__fastcall *v20)(CRectanglesShape *, unsigned int *); // rax
  CRoundedRectangleShape *(__fastcall *v22)(CRoundedRectangleShape *, char); // rdx
  CPolygonShape *(__fastcall *v23)(CPolygonShape *, char); // r8
  CPolygonShape *(__fastcall ***v24)(CPolygonShape *, char); // rbx
  CPolygonShape *(__fastcall *v25)(CPolygonShape *, char); // rax
  CRectanglesShape *v26; // rcx
  CPolygonShape *(__fastcall ***v27)(CPolygonShape *, char); // rbx
  CPolygonShape *(__fastcall *v28)(CPolygonShape *, char); // rax
  CRectanglesShape *v29; // rcx
  __int64 v30; // rcx
  CRoundedRectangleShape::SharedData *v31; // rax
  __int64 (__fastcall *v32)(CRoundedRectangleShape *, float, volatile signed __int32 ***); // rax
  int v33; // ebx
  CRoundedRectangleShape::SharedData *v34; // rax
  char *v35; // rcx
  CRoundedRectangleShape *v36; // rax
  CRectangleGeometry *v37; // rbx
  __int64 (__fastcall *v38)(CRectangleGeometry *, bool *); // rax
  bool v39; // di
  signed __int32 v40; // eax
  __int64 v41; // rcx
  int v42; // eax
  unsigned int v43; // ebx
  signed __int32 TightBounds; // eax
  float v45; // xmm1_4
  float v46; // xmm9_4
  float v47; // xmm7_4
  float v48; // xmm1_4
  float v49; // xmm6_4
  float v50; // xmm7_4
  float v51; // xmm0_4
  unsigned int v52; // xmm0_4
  int v53; // xmm1_4
  signed __int64 v54; // rax
  char v55; // cl
  struct CShape *v56; // rbx
  char v57; // [rsp+38h] [rbp-D0h] BYREF
  float v58; // [rsp+3Ch] [rbp-CCh] BYREF
  __int128 v59; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v60; // [rsp+50h] [rbp-B8h]
  __int128 v61; // [rsp+60h] [rbp-A8h]
  float v62; // [rsp+70h] [rbp-98h]
  int v63; // [rsp+74h] [rbp-94h]
  struct CVisual *v64; // [rsp+78h] [rbp-90h]
  struct CShape *v65[2]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v66; // [rsp+90h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v9 = (char (__fastcall *)(CRoundedRectangleShape *))*((_QWORD *)*a3 + 7);
  v11 = a2;
  v64 = a2;
  if ( v9 == CRoundedRectangleShape::ContainsOnlyPolygons )
  {
    if ( !CRoundedRectangleShape::SharedData::IsFlattenedShape(a3[2])
      && CRoundedRectangleGeometryData::HasAnyRoundedCorners((CRoundedRectangleShape::SharedData *)((char *)a3[2] + 16)) )
    {
      goto LABEL_4;
    }
LABEL_12:
    v13 = 0.0;
    if ( *a7 || *((_QWORD *)this + 1) )
    {
      goto LABEL_80;
    }
LABEL_14:
    v18 = 0;
    goto LABEL_15;
  }
  if ( v9((CRoundedRectangleShape *)a3) )
  {
    goto LABEL_12;
  }
LABEL_4:
  v12 = *a3;
  v13 = CCommonRegistryData::m_flCpuClipFlatteningTolerance;
  v66 = 0LL;
  v14 = (__int64 (__fastcall *)(CPolygonShape *, struct D2D_RECT_F *, CMILMatrix *))*((_QWORD *)v12 + 6);
  if ( v14 == CRoundedRectangleShape::GetTightBounds )
  {
    if ( CRoundedRectangleGeometryData::HasIntersectingCorners((CRoundedRectangleShape::SharedData *)((char *)a3[2] + 16)) )
    {
      TightBounds = CShape::GetTightBounds((CPolygonShape *)a3, (__int64)&v66, 0LL);
      if ( TightBounds < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, TightBounds, 0x6Au, 0LL);
      }
    }
    else
    {
      v66 = *(_OWORD *)CRoundedRectangleGeometryData::GetBaseRect((__int64)a3[2] + 16, (__int64)v65);
    }
  }
  else
  {
    v42 = v14((CPolygonShape *)a3, (struct D2D_RECT_F *)&v66, 0LL);
    v43 = v42;
    if ( v42 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        795LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclippingdata.cpp",
        (const char *)(unsigned int)v42);
      return v43;
    }
  }
  v15 = *((_BYTE *)a4 + 65);
  v58 = 0.0;
  LODWORD(v65[0]) = 0;
  if ( (v15 & 0x20) == 0 && 4 * (v15 & 0xF0) != 0 )
  {
    goto LABEL_67;
  }
  if ( (v15 & 0x20) != 0 )
  {
    v16 = 1;
    goto LABEL_71;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                      (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)a4 + 7) & _xmm) * 61440.0)
                                    + (float)(COERCE_FLOAT(*((_DWORD *)a4 + 3) & _xmm) * 61440.0))
                            + COERCE_FLOAT(*((_DWORD *)a4 + 15) & _xmm))
                    - 1.0) & _xmm) < 0.000081380211 )
  {
    v16 = 1;
    v17 = 48;
  }
  else
  {
    v16 = 0;
    v17 = 16;
  }
  *((_BYTE *)a4 + 65) = v17 | v15 & 0xCF;
  if ( !v16 )
  {
LABEL_67:
    v16 = 0;
  }
LABEL_71:
  v45 = *((float *)a4 + 1);
  v46 = *((float *)a4 + 5);
  v47 = *((float *)a4 + 4);
  if ( v16 )
  {
    v48 = (float)(v45 * v45) + (float)(*(float *)a4 * *(float *)a4);
    if ( v48 < 0.0 )
    {
      v49 = sqrtf_0(v48);
    }
    else
    {
      v49 = fsqrt(v48);
    }
    v50 = (float)(v47 * v47) + (float)(v46 * v46);
    if ( v50 < 0.0 )
    {
      v51 = sqrtf_0(v50);
    }
    else
    {
      v51 = fsqrt(v50);
    }
  }
  else
  {
    LODWORD(v59) = *(_DWORD *)a4;
    DWORD2(v59) = *((_DWORD *)a4 + 3);
    v52 = *((_DWORD *)a4 + 7);
    *((float *)&v59 + 1) = v45;
    *(_QWORD *)((char *)&v60 + 4) = __PAIR64__(*((_DWORD *)a4 + 12), v52);
    v53 = *((_DWORD *)a4 + 15);
    HIDWORD(v60) = *((_DWORD *)a4 + 13);
    *((float *)&v59 + 3) = v47;
    *(float *)&v60 = v46;
    LODWORD(v61) = v53;
    if ( !Matrix3x3::Get2DScaleDimensionsWithPerspective(
            (__int64)&v59,
            (struct D2D_SIZE_F *)&v58,
            (float *)v65,
            (float *)&v66) )
    {
      goto LABEL_77;
    }
    v49 = v58;
    v51 = *(float *)v65;
  }
  v13 = v13 / fminf(1000.0, fmaxf(v49, v51));
LABEL_77:
  if ( !*a7 && *((_QWORD *)this + 1) && (float)(*((float *)this + 28) - v13) <= 0.000081380211 )
  {
    goto LABEL_14;
  }
LABEL_80:
  v18 = 1;
LABEL_15:
  *a7 = v18;
  if ( v18 )
  {
    v22 = CRoundedRectangleShape::`vector deleting destructor';
    v23 = CPolygonShape::`scalar deleting destructor';
    if ( *((_BYTE *)this + 16) )
    {
      v24 = (CPolygonShape *(__fastcall ***)(CPolygonShape *, char))*((_QWORD *)this + 1);
      if ( v24 )
      {
        v25 = **v24;
        v26 = (CRectanglesShape *)*((_QWORD *)this + 1);
        if ( v25 == CRectanglesShape::`scalar deleting destructor' )
        {
          CRectanglesShape::~CRectanglesShape(v26);
          CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v24);
        }
        else if ( v25 == CRoundedRectangleShape::`vector deleting destructor' )
        {
          CRoundedRectangleShape::~CRoundedRectangleShape(v26);
          CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v24);
        }
        else if ( v25 == CPolygonShape::`scalar deleting destructor' )
        {
          CPolygonShape::`scalar deleting destructor'(v26, 1);
        }
        else
        {
          ((void (__fastcall *)(CRectanglesShape *, __int64, CPolygonShape *(__fastcall *)(CPolygonShape *, char)))v25)(
            v26,
            1LL,
            CPolygonShape::`scalar deleting destructor');
        }
        v23 = CPolygonShape::`scalar deleting destructor';
        v22 = CRoundedRectangleShape::`vector deleting destructor';
      }
    }
    *((_QWORD *)this + 1) = 0LL;
    *((_BYTE *)this + 16) = 0;
    if ( *((_BYTE *)this + 32) )
    {
      v27 = (CPolygonShape *(__fastcall ***)(CPolygonShape *, char))*((_QWORD *)this + 3);
      if ( v27 )
      {
        v28 = **v27;
        v29 = (CRectanglesShape *)*((_QWORD *)this + 3);
        if ( v28 == CRectanglesShape::`scalar deleting destructor' )
        {
          CRectanglesShape::~CRectanglesShape(v29);
          CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v27);
        }
        else if ( v28 == CRoundedRectangleShape::`vector deleting destructor' )
        {
          CRoundedRectangleShape::~CRoundedRectangleShape(v29);
          CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v27);
        }
        else if ( v28 == CPolygonShape::`scalar deleting destructor' )
        {
          CPolygonShape::`scalar deleting destructor'(v29, 1);
        }
        else
        {
          ((void (__fastcall *)(CRectanglesShape *, __int64, CPolygonShape *(__fastcall *)(CPolygonShape *, char)))v28)(
            v29,
            1LL,
            CPolygonShape::`scalar deleting destructor');
        }
      }
    }
    *((_QWORD *)this + 3) = 0LL;
    *((_BYTE *)this + 32) = 0;
    v30 = *(_QWORD *)this;
    *(_QWORD *)this = 0LL;
    if ( v30 )
    {
      (*(void (__fastcall **)(__int64, CRoundedRectangleShape *(__fastcall *)(CRoundedRectangleShape *, char), CPolygonShape *(__fastcall *)(CPolygonShape *, char)))(*(_QWORD *)v30 + 8LL))(
        v30,
        v22,
        v23);
    }
    if ( v13 > 0.0 )
    {
      v31 = *a3;
      v65[0] = 0LL;
      v32 = (__int64 (__fastcall *)(CRoundedRectangleShape *, float, volatile signed __int32 ***))*((_QWORD *)v31 + 5);
      if ( v32 == CRoundedRectangleShape::FlattenToLineSegments )
      {
        v33 = 0;
        if ( CRoundedRectangleShape::SharedData::IsFlattenedShape(a3[2]) )
        {
          v40 = CShape::CopyShape((CShape *)a3, 0LL, v65);
          v33 = v40;
          if ( v40 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v40, 0x2BFu, 0LL);
          }
        }
        else
        {
          v34 = a3[2];
          v35 = (char *)v34 + 16;
          if ( !v34 )
          {
            v35 = 0LL;
          }
          v59 = *(_OWORD *)v35;
          v60 = *((_OWORD *)v35 + 1);
          v61 = *((_OWORD *)v35 + 2);
          v63 = HIDWORD(*((_QWORD *)v35 + 6));
          v62 = v13;
          v36 = (CRoundedRectangleShape *)CRoundedRectangleShape::operator new();
          if ( !v36
            || (v65[0] = CRoundedRectangleShape::CRoundedRectangleShape(
                           v36,
                           (const struct CRoundedRectangleGeometryData *)&v59)) == 0LL )
          {
            v33 = -2147024882;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x2C8u, 0LL);
          }
        }
      }
      else
      {
        v33 = ((__int64 (__fastcall *)(CRoundedRectangleShape::SharedData **, CRoundedRectangleShape *(__fastcall *)(CRoundedRectangleShape *, char), struct CShape **))v32)(
                a3,
                v22,
                v65);
      }
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          828LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclippingdata.cpp",
          (const char *)(unsigned int)v33);
        return (unsigned int)v33;
      }
      v56 = v65[0];
      CShapePtr::~CShapePtr((CRectanglesShape **)this + 1);
      v11 = v64;
      *((_QWORD *)this + 1) = v56;
      *((_BYTE *)this + 16) = 1;
    }
    *((float *)this + 28) = v13;
  }
  v19 = a6;
  if ( a6 == D2D1_ANTIALIAS_MODE_ALIASED )
  {
    goto LABEL_19;
  }
  LODWORD(v65[0]) = 0;
  v20 = (char (__fastcall *)(CRectanglesShape *, unsigned int *))*((_QWORD *)*a3 + 8);
  if ( v20 != CRoundedRectangleShape::IsRectangles )
  {
    if ( v20 == CRectanglesShape::IsRectangles )
    {
      v54 = (a3[3] - a3[2]) >> 4;
    }
    else if ( (char *)v20 == (char *)CRegionShape::IsRectangles )
    {
      LODWORD(v54) = FastRegion::CRegion::GetRectangleCount((int **)a3 + 2);
    }
    else
    {
      if ( !v20((CRectanglesShape *)a3, (unsigned int *)v65) )
      {
        goto LABEL_19;
      }
      LODWORD(v54) = v65[0];
    }
    if ( (_DWORD)v54 != 1 )
    {
      goto LABEL_19;
    }
LABEL_86:
    if ( *((char *)a4 + 64) >> 6 == 1 )
    {
      goto LABEL_94;
    }
    if ( *((char *)a4 + 64) >> 6 < 0 )
    {
      goto LABEL_88;
    }
    v55 = *((_BYTE *)a4 + 65);
    if ( (char)(4 * v55) >> 6 != 1 )
    {
      if ( (char)(4 * v55) >> 6 < 0 )
      {
LABEL_92:
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a4 + 1) - 0.0) & _xmm) < 0.000081380211
          && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a4 + 4) - 0.0) & _xmm) < 0.000081380211 )
        {
          *((_BYTE *)a4 + 64) |= 0xC0u;
          goto LABEL_88;
        }
        goto LABEL_93;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                          (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)a4 + 7) & _xmm) * 61440.0)
                                        + (float)(COERCE_FLOAT(*((_DWORD *)a4 + 3) & _xmm) * 61440.0))
                                + COERCE_FLOAT(*((_DWORD *)a4 + 15) & _xmm))
                        - 1.0) & _xmm) < 0.000081380211 )
      {
        *((_BYTE *)a4 + 65) = v55 | 0x30;
        goto LABEL_92;
      }
      *((_BYTE *)a4 + 65) = v55 & 0xCF | 0x10;
    }
LABEL_93:
    *((_BYTE *)a4 + 64) = *((_BYTE *)a4 + 64) & 0x3F | 0x40;
LABEL_94:
    if ( !CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>((__int64)a4) )
    {
      goto LABEL_19;
    }
LABEL_88:
    if ( !a5
      || CShape::IsAxisAlignedRectangle(a5)
      && CMILMatrix::Is2DAxisAlignedPreserving((CCpuClippingData::CpuClipRealization *)((char *)this + 40)) )
    {
      v19 = D2D1_ANTIALIAS_MODE_ALIASED;
    }
    goto LABEL_19;
  }
  if ( !CRoundedRectangleGeometryData::HasAnyRoundedCorners((CRoundedRectangleShape::SharedData *)((char *)a3[2] + 16)) )
  {
    goto LABEL_86;
  }
LABEL_19:
  if ( v19 != *((_DWORD *)this + 27) )
  {
    *((_DWORD *)this + 27) = v19;
    *a7 = 1;
  }
  v57 = 0;
  if ( v19 != D2D1_ANTIALIAS_MODE_ALIASED )
  {
    if ( CCommonRegistryData::CpuClipAASinkForceEnable )
    {
      v57 = v13 > 0.0;
    }
    else
    {
      v37 = (CRectangleGeometry *)*((_QWORD *)v11 + 31);
      v38 = *(__int64 (__fastcall **)(CRectangleGeometry *, bool *))(*(_QWORD *)v37 + 208LL);
      if ( v38 == CRectangleGeometry::IsSupportedForCpuClipping )
      {
        v39 = 0;
        if ( CRectangleGeometry::IsRoundedRectangleGeometry(v37)
          && CCommonRegistryData::IsCpuClipFlatteningEnabled()
          && *((_BYTE *)v37 + 192)
          && CCommonRegistryData::LayerClippingMode != 1 )
        {
          v39 = CCommonRegistryData::LayerClippingMode == 2;
        }
        v57 = v39;
      }
      else
      {
        v38(v37, (bool *)&v57);
      }
    }
  }
  if ( v57 != *((_BYTE *)this + 116)
    || *(_QWORD *)this && *(_BYTE *)(*(_QWORD *)this + 56LL) && !CMILMatrix::Is2DAxisAlignedPreserving(a4) )
  {
    v41 = *(_QWORD *)this;
    *(_QWORD *)this = 0LL;
    if ( v41 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 8LL))(v41);
    }
    *((_BYTE *)this + 116) = v57;
    *a7 = 1;
  }
  return 0LL;
}
