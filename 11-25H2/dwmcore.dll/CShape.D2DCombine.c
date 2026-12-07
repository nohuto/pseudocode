/*
 * XREFs of ?D2DCombine@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?Combine@CShape@@SAJPEBV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?ComputeBrushClamp@CBrushDrawListGenerator@@CAJV?$span@PEBVCDrawListBrush@@$0?0@gsl@@KAEBVMatrix3x3@@PEAPEAVCShape@@@Z
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@PEAPEAVCShape@@@Z
 *     ?GetContentBounds@CWindowNode@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetSpriteClipShape@CWindowNode@@AEBAJPEAVCShapePtr@@@Z
 *     ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 *     ?RenderImage@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCWindowOcclusionInfo@@PEAVIBitmapResource@@PEBVCShape@@_NH@Z
 * Callees:
 *     ??0CComplexShape@@QEAA@PEAUID2D1Geometry@@@Z
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ?Alloc@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAPEAX_K@Z
 *     ?ContainsOnlyPolygons@CRoundedRectangleShape@@UEBA_NXZ
 *     ?D2DCombineModeFromMilCombineMode@@YA?AW4D2D1_COMBINE_MODE@@W4Enum@MilCombineMode@@@Z
 *     ?GetD2DGeometry@CPolygonShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CRectanglesShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CRoundedRectangleShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?InternalAddRef@?$ComPtr@VSharedData@CPolygonShape@@@WRL@Microsoft@@IEBAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CShape::D2DCombine(
        CRectanglesShape *a1,
        __int64 a2,
        CRoundedRectangleShape *a3,
        _DWORD *a4,
        int a5,
        CComplexShape **a6)
{
  __int64 (__fastcall *v9)(CPolygonShape *, const struct CMILMatrix *, struct ID2D1Geometry **); // rax
  signed __int32 D2DGeometry; // eax
  unsigned int v11; // ebx
  __int64 (__fastcall *v12)(CPolygonShape *, const struct CMILMatrix *, struct ID2D1Geometry **); // rax
  signed __int32 v13; // eax
  __int64 v14; // rdx
  __int128 *v15; // rcx
  signed __int32 v16; // eax
  signed __int32 v17; // eax
  char (__fastcall *v18)(CRoundedRectangleShape *); // rax
  char v19; // al
  char (__fastcall *v20)(CRoundedRectangleShape *); // rax
  char v21; // al
  HANDLE ProcessHeap; // rax
  CEffectCompilationTask **v23; // rax
  CEffectCompilationTask **v24; // rsi
  struct ID2D1Geometry *v25; // r14
  HANDLE v26; // rax
  CEffectCompilationTask *v27; // rax
  CEffectCompilationTask *v28; // rdi
  unsigned int v30; // xmm1_4
  int v31; // xmm0_4
  int v32; // xmm1_4
  CComplexShape *v33; // rax
  CComplexShape *v34; // rax
  CComplexShape *v35; // rax
  unsigned int v36; // [rsp+20h] [rbp-E0h]
  struct ID2D1Geometry *v37; // [rsp+50h] [rbp-B0h] BYREF
  struct ID2D1Geometry *v38; // [rsp+58h] [rbp-A8h] BYREF
  struct ID2D1Geometry *v39; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v40; // [rsp+68h] [rbp-98h] BYREF
  int v41; // [rsp+78h] [rbp-88h]
  int v42; // [rsp+7Ch] [rbp-84h]
  _QWORD v43[5]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v44[16]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v45; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v46[5]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v47[16]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v48; // [rsp+F8h] [rbp-8h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  v46[2] = v47;
  v46[1] = 0LL;
  v48 = 0LL;
  v46[0] = &CRectanglesShape::`vftable';
  v46[3] = v47;
  v43[0] = &CRectanglesShape::`vftable';
  v46[4] = &v48;
  v43[1] = 0LL;
  v43[2] = v44;
  v45 = 0LL;
  v43[3] = v44;
  v43[4] = &v45;
  v38 = 0LL;
  v37 = 0LL;
  v39 = 0LL;
  if ( a1 )
  {
    v9 = *(__int64 (__fastcall **)(CPolygonShape *, const struct CMILMatrix *, struct ID2D1Geometry **))(*(_QWORD *)a1 + 24LL);
    if ( v9 == CRectanglesShape::GetD2DGeometry )
    {
      D2DGeometry = CRectanglesShape::GetD2DGeometry(a1, 0LL, &v38);
    }
    else if ( v9 == CPolygonShape::GetD2DGeometry )
    {
      D2DGeometry = CPolygonShape::GetD2DGeometry(a1, 0LL, &v38);
    }
    else
    {
      D2DGeometry = v9(a1, 0LL, &v38);
    }
    v11 = D2DGeometry;
    if ( D2DGeometry < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, D2DGeometry, 0x20Cu, 0LL);
      goto LABEL_27;
    }
  }
  else
  {
    v17 = CRectanglesShape::GetD2DGeometry((CRectanglesShape *)v46, 0LL, &v38);
    v11 = v17;
    if ( v17 < 0 )
    {
      v36 = 528;
LABEL_45:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, v36, 0LL);
      goto LABEL_27;
    }
  }
  if ( a3 )
  {
    v12 = *(__int64 (__fastcall **)(CPolygonShape *, const struct CMILMatrix *, struct ID2D1Geometry **))(*(_QWORD *)a3 + 24LL);
    if ( v12 == CRoundedRectangleShape::GetD2DGeometry )
    {
      v13 = CRoundedRectangleShape::GetD2DGeometry(a3, 0LL, &v37);
    }
    else if ( v12 == CRectanglesShape::GetD2DGeometry )
    {
      v13 = CRectanglesShape::GetD2DGeometry(a3, 0LL, &v37);
    }
    else if ( v12 == CPolygonShape::GetD2DGeometry )
    {
      v13 = CPolygonShape::GetD2DGeometry(a3, 0LL, &v37);
    }
    else
    {
      v13 = v12(a3, 0LL, &v37);
    }
    v11 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x215u, 0LL);
      goto LABEL_27;
    }
  }
  else
  {
    v17 = CRectanglesShape::GetD2DGeometry((CRectanglesShape *)v43, 0LL, &v37);
    v11 = v17;
    if ( v17 < 0 )
    {
      v36 = 537;
      goto LABEL_45;
    }
  }
  v14 = (unsigned int)D2DCombineModeFromMilCombineMode(a5);
  if ( a4 )
  {
    v15 = &v40;
    v30 = a4[1];
    LODWORD(v40) = *a4;
    *(_QWORD *)((char *)&v40 + 4) = __PAIR64__(a4[4], v30);
    v31 = a4[12];
    HIDWORD(v40) = a4[5];
    v32 = a4[13];
    v41 = v31;
    v42 = v32;
  }
  else
  {
    v15 = 0LL;
  }
  v16 = (*(__int64 (__fastcall **)(__int64, __int64, struct ID2D1Geometry *, _QWORD, struct ID2D1Geometry *, __int128 *, _DWORD, struct ID2D1Geometry **))(*(_QWORD *)qword_18044CF98 + 32LL))(
          qword_18044CF98,
          v14,
          v38,
          0LL,
          v37,
          v15,
          LODWORD(FLOAT_0_25),
          &v39);
  v11 = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x221u, 0LL);
    goto LABEL_27;
  }
  v40 = 0LL;
  v17 = (*(__int64 (__fastcall **)(struct ID2D1Geometry *, _QWORD, __int128 *))(*(_QWORD *)v39 + 32LL))(v39, 0LL, &v40);
  v11 = v17;
  if ( v17 < 0 )
  {
    v36 = 549;
    goto LABEL_45;
  }
  if ( *((float *)&v40 + 2) <= *(float *)&v40 || *((float *)&v40 + 3) <= *((float *)&v40 + 1) )
  {
    v33 = (CComplexShape *)CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Alloc();
    if ( v33 )
    {
      *((_QWORD *)v33 + 1) = 0LL;
      *(_QWORD *)v33 = &CRectanglesShape::`vftable';
      *((_QWORD *)v33 + 2) = (char *)v33 + 40;
      *((_QWORD *)v33 + 3) = (char *)v33 + 40;
      *((_QWORD *)v33 + 4) = (char *)v33 + 56;
      *((_QWORD *)v33 + 7) = 0LL;
      *a6 = v33;
    }
    else
    {
      v11 = -2147024882;
      *a6 = 0LL;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x22Au, 0LL);
    }
  }
  else
  {
    v18 = *(char (__fastcall **)(CRoundedRectangleShape *))(*(_QWORD *)a1 + 56LL);
    if ( v18 == CRoundedRectangleShape::ContainsOnlyPolygons )
    {
      v19 = CRoundedRectangleShape::ContainsOnlyPolygons(a1);
    }
    else
    {
      v19 = v18(a1);
    }
    if ( v19
      && ((v20 = *(char (__fastcall **)(CRoundedRectangleShape *))(*(_QWORD *)a3 + 56LL),
           v20 != CRoundedRectangleShape::ContainsOnlyPolygons)
        ? (v21 = v20(a3))
        : (v21 = CRoundedRectangleShape::ContainsOnlyPolygons(a3)),
          v21 && (!a5 || a5 == 1)) )
    {
      ProcessHeap = GetProcessHeap();
      v23 = (CEffectCompilationTask **)HeapAlloc(ProcessHeap, 0, 0x18uLL);
      v24 = v23;
      if ( v23 )
      {
        v25 = v39;
        v23[1] = 0LL;
        *v23 = (CEffectCompilationTask *)&CPolygonShape::`vftable';
        v26 = GetProcessHeap();
        v27 = (CEffectCompilationTask *)HeapAlloc(v26, 0, 0x30uLL);
        v28 = v27;
        if ( !v27 )
        {
          ModuleFailFastForHRESULT(0x8007000E, retaddr);
        }
        *((_DWORD *)v27 + 2) = 0;
        *(_QWORD *)v27 = &CPolygonShape::SharedData::`vftable';
        *((_QWORD *)v27 + 2) = v25;
        if ( v25 )
        {
          (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v25 + 8LL))(v25);
        }
        *((_QWORD *)v28 + 3) = 0LL;
        *((_QWORD *)v28 + 4) = 0LL;
        *((_QWORD *)v28 + 5) = 0LL;
        v24[2] = v28;
        Microsoft::WRL::ComPtr<CPolygonShape::SharedData>::InternalAddRef(v24 + 2);
        *a6 = (CComplexShape *)v24;
      }
      else
      {
        v11 = -2147024882;
        *a6 = 0LL;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x235u, 0LL);
      }
    }
    else
    {
      v34 = (CComplexShape *)MIDL_user_allocate(0x18uLL);
      if ( v34 )
      {
        v35 = CComplexShape::CComplexShape(v34, v39);
        *a6 = v35;
        if ( v35 )
        {
          goto LABEL_27;
        }
      }
      else
      {
        *a6 = 0LL;
      }
      v11 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x23Au, 0LL);
    }
  }
LABEL_27:
  if ( v39 )
  {
    (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v39 + 16LL))(v39);
  }
  if ( v38 )
  {
    (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v38 + 16LL))(v38);
  }
  if ( v37 )
  {
    (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v37 + 16LL))(v37);
  }
  CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v43);
  CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v46);
  return v11;
}
