/*
 * XREFs of ?GetShapeDataWorker@CGeometry@@AEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 * Callers:
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ??0?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCompositionSurfaceInfo@@@Z
 *     ??0CThreadContext@@AEAA@XZ
 *     ??1?$com_ptr_t@VCMILCOMWeakRef@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CRoundedRectangleShape@@UEAA@XZ
 *     ??_GCPolygonShape@@UEAAPEAXI@Z
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRoundedRectangleShape@@V1@@@SAXPEAX@Z
 *     ?GetShapeDataCore@CPathGeometry@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetShapeDataCore@CRectangleGeometry@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetShapeDataCore@CRegionGeometry@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?HasTransform@CProxyGeometry@@MEBA_NXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UID2D1GeometrySink@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIUnknownWeakRefSource@@VCResourceDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CGeometry::GetShapeDataWorker(CGeometry *this, const struct D2D_SIZE_F *a2, CRectanglesShape **a3)
{
  const struct D2D_SIZE_F *v3; // rsi
  __int64 (__fastcall *v6)(CPathGeometry *, const struct D2D_SIZE_F *, CRectanglesShape **); // rax
  signed __int32 ShapeDataCore; // eax
  unsigned __int32 v8; // ebx
  char (__fastcall *v9)(CProxyGeometry *); // rax
  char HasTransform; // al
  void (__fastcall *v12)(CComponentTransform2D *__hidden, const struct D2D_SIZE_F *, struct D2D_MATRIX_3X2_F *); // rax
  __int64 v13; // rbx
  float v14; // xmm3_4
  float v15; // xmm2_4
  __m128 v16; // xmm7
  __m128 v17; // xmm8
  float v18; // xmm0_4
  CShape *v19; // rcx
  signed __int32 v20; // eax
  CRectanglesShape *v21; // rdi
  CRoundedRectangleShape *(__fastcall *v22)(CRoundedRectangleShape *, char); // rax
  __int64 v23; // rax
  __int64 *v24; // rsi
  __int64 (__fastcall *v25)(CResource *); // rax
  char *v26; // rsi
  __int64 v27; // rax
  CPolygonBuilder *v28; // rcx
  void (*v29)(void); // rax
  _QWORD *Value; // rsi
  HANDLE v31; // rax
  HANDLE ProcessHeap; // rax
  float v33; // xmm1_4
  struct CShape *v34; // rax
  CThreadContext *v35; // rax
  CThreadContext *v36; // rax
  CPolygonShape *v37; // rcx
  CResourceWeakRef **v38; // rdx
  CGeometry *v39; // rcx
  CResourceWeakRef *v40; // [rsp+30h] [rbp-D0h] BYREF
  struct CShape *v41; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v42[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v43; // [rsp+60h] [rbp-A0h]
  __int64 v44; // [rsp+70h] [rbp-90h]
  int v45; // [rsp+78h] [rbp-88h]
  __int64 v46; // [rsp+7Ch] [rbp-84h]
  __int128 v47; // [rsp+90h] [rbp-70h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-60h]
  D2D1_MATRIX_3X2_F matrix; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v50; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v51; // [rsp+D0h] [rbp-30h]
  void *retaddr; // [rsp+138h] [rbp+38h]

  v3 = 0LL;
  if ( *((_BYTE *)this + 132) )
  {
    v3 = a2;
  }
  v6 = *(__int64 (__fastcall **)(CPathGeometry *, const struct D2D_SIZE_F *, CRectanglesShape **))(*(_QWORD *)this
                                                                                                 + 216LL);
  if ( v6 == CRectangleGeometry::GetShapeDataCore )
  {
    ShapeDataCore = CRectangleGeometry::GetShapeDataCore(this, v3, a3);
  }
  else if ( v6 == CRegionGeometry::GetShapeDataCore )
  {
    ShapeDataCore = CRegionGeometry::GetShapeDataCore(this, v3, a3);
  }
  else if ( v6 == CPathGeometry::GetShapeDataCore )
  {
    ShapeDataCore = CPathGeometry::GetShapeDataCore(this, v3, a3);
  }
  else
  {
    ShapeDataCore = ((__int64 (__fastcall *)(CGeometry *, const struct D2D_SIZE_F *))v6)(this, v3);
  }
  v8 = ShapeDataCore;
  if ( ShapeDataCore < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShapeDataCore, 0x10Cu, 0LL);
    return v8;
  }
  v9 = *(char (__fastcall **)(CProxyGeometry *))(*(_QWORD *)this + 232LL);
  if ( (char *)v9 == (char *)CGeometry::HasTransform )
  {
    HasTransform = *((_QWORD *)this + 10) != 0LL;
  }
  else if ( v9 == CProxyGeometry::HasTransform )
  {
    HasTransform = CProxyGeometry::HasTransform(this);
  }
  else
  {
    HasTransform = v9(this);
  }
  if ( HasTransform )
  {
    v47 = 0LL;
    v48 = 0LL;
    if ( *a3 )
    {
      v12 = *(void (__fastcall **)(CComponentTransform2D *__hidden, const struct D2D_SIZE_F *, struct D2D_MATRIX_3X2_F *))(*(_QWORD *)this + 224LL);
      if ( (char *)v12 == (char *)CGeometry::GetShapeTransformRealization )
      {
        v40 = 0LL;
        if ( v3 )
        {
          v40 = (CResourceWeakRef *)*v3;
        }
        v13 = *((_QWORD *)this + 10);
        v12 = *(void (__fastcall **)(CComponentTransform2D *__hidden, const struct D2D_SIZE_F *, struct D2D_MATRIX_3X2_F *))(*(_QWORD *)v13 + 208LL);
        if ( v12 == CComponentTransform2D::GetRealization )
        {
          v14 = COERCE_FLOAT(*(_DWORD *)(v13 + 164) ^ _xmm) * *((float *)&v40 + 1);
          *(float *)&v48 = COERCE_FLOAT(*(_DWORD *)(v13 + 160) ^ _xmm) * *(float *)&v40;
          *((float *)&v48 + 1) = v14;
          v47 = _xmm;
          v15 = *(float *)(v13 + 184);
          v16 = (__m128)*(unsigned int *)(v13 + 168);
          v17 = (__m128)*(unsigned int *)(v13 + 172);
          if ( v15 != 1.0 || *(float *)(v13 + 188) != 1.0 )
          {
            v33 = *(float *)(v13 + 188);
            matrix.m11 = *(FLOAT *)(v13 + 184);
            *(_QWORD *)&matrix.m[0][1] = 0LL;
            matrix.m22 = v33;
            matrix.dx = v16.m128_f32[0] - (float)(v15 * v16.m128_f32[0]);
            matrix.dy = v17.m128_f32[0] - (float)(v33 * v17.m128_f32[0]);
            D2D1::Matrix3x2F::SetProduct(
              (D2D1::Matrix3x2F *)&v50,
              (const struct D2D1::Matrix3x2F *)&v47,
              (const struct D2D1::Matrix3x2F *)&matrix);
            v47 = v50;
            v48 = v51;
          }
          v18 = *(float *)(v13 + 192);
          if ( v18 != 0.0 )
          {
            D2D1MakeRotateMatrix(v18 * 57.295776, (D2D1_POINT_2F)*(_OWORD *)&_mm_unpacklo_ps(v16, v17), &matrix);
            D2D1::Matrix3x2F::SetProduct(
              (D2D1::Matrix3x2F *)&v50,
              (const struct D2D1::Matrix3x2F *)&v47,
              (const struct D2D1::Matrix3x2F *)&matrix);
            v47 = v50;
            v48 = v51;
          }
          *(float *)&v48 = *(float *)&v48 + *(float *)(v13 + 176);
          *((float *)&v48 + 1) = *((float *)&v48 + 1) + *(float *)(v13 + 180);
          D2D1::Matrix3x2F::SetProduct(
            (D2D1::Matrix3x2F *)&v50,
            (const struct D2D1::Matrix3x2F *)&v47,
            (const struct D2D1::Matrix3x2F *)(v13 + 196));
          v47 = v50;
          v48 = v51;
          goto LABEL_21;
        }
        v38 = &v40;
        v39 = (CGeometry *)*((_QWORD *)this + 10);
      }
      else
      {
        v38 = (CResourceWeakRef **)v3;
        v39 = this;
      }
      v12(v39, (const struct D2D_SIZE_F *)v38, (struct D2D_MATRIX_3X2_F *)&v47);
LABEL_21:
      v19 = *a3;
      v42[0] = v47;
      v46 = 0x28083F800000LL;
      v42[2] = *((_QWORD *)&v47 + 1);
      v43 = _xmm;
      v44 = v48;
      v42[1] = 0LL;
      v42[3] = 0LL;
      v45 = 0;
      v41 = 0LL;
      v20 = CShape::CopyShape(v19, (const struct CMILMatrix *)v42, &v41);
      v8 = v20;
      if ( v20 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x11Au, 0LL);
        return v8;
      }
      if ( *((_BYTE *)a3 + 8) )
      {
        v21 = *a3;
        if ( *a3 )
        {
          v22 = **(CRoundedRectangleShape *(__fastcall ***)(CRoundedRectangleShape *, char))v21;
          if ( v22 == CRectanglesShape::`scalar deleting destructor' )
          {
            *(_QWORD *)v21 = &CRectanglesShape::`vftable';
            v23 = (__int64)(*((_QWORD *)v21 + 3) - *((_QWORD *)v21 + 2)) >> 4;
            if ( v23 )
            {
              *((_QWORD *)v21 + 3) -= 16 * v23;
            }
            v24 = (__int64 *)*((_QWORD *)v21 + 7);
            if ( v24 )
            {
              v25 = *(__int64 (__fastcall **)(CResource *))(*v24 + 16);
              if ( v25 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
              {
                wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>(
                  (__int64 *)&v40,
                  v24[2]);
                if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v40, 0LL) )
                {
                  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v40 + 16));
                }
                CMILRefCountBaseT<IUnknownWeakRefSource,CResourceDeleter>::InternalRelease((__int64)v24);
                if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v40, 0LL) )
                {
                  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v40 + 16));
                }
                wil::com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>::~com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>(&v40);
              }
              else
              {
                v25(*((CResource **)v21 + 7));
              }
              *((_QWORD *)v21 + 7) = 0LL;
            }
            v26 = (char *)*((_QWORD *)v21 + 2);
            v27 = (__int64)(*((_QWORD *)v21 + 3) - (_QWORD)v26) >> 4;
            if ( v27 )
            {
              *((_QWORD *)v21 + 3) -= 16 * v27;
            }
            *((_QWORD *)v21 + 2) = 0LL;
            if ( v26 != (char *)v21 + 40 && v26 )
            {
              ProcessHeap = GetProcessHeap();
              HeapFree(ProcessHeap, 0, v26);
            }
            v28 = (CPolygonBuilder *)*((_QWORD *)v21 + 1);
            if ( v28 )
            {
              *((_QWORD *)v21 + 1) = 0LL;
              v29 = *(void (**)(void))(*(_QWORD *)v28 + 16LL);
              if ( (char *)v29 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
              {
                CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v28);
              }
              else
              {
                v29();
              }
            }
            Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
            if ( !Value )
            {
              v35 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
              if ( !v35 || (v36 = CThreadContext::CThreadContext(v35), (Value = v36) == 0LL) )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
                ModuleFailFastForHRESULT(0x8007000E, retaddr);
              }
              TlsSetValue(CThreadContext::s_dwTlsIndex, v36);
            }
            if ( *((_DWORD *)Value + 13) < *((_DWORD *)Value + 12) )
            {
              *(_QWORD *)v21 = Value[7];
              ++*((_DWORD *)Value + 13);
              v34 = v41;
              Value[7] = v21;
              *a3 = v34;
              *((_BYTE *)a3 + 8) = 1;
              return v8;
            }
            v31 = GetProcessHeap();
            HeapFree(v31, 0, v21);
          }
          else
          {
            if ( v22 == CRoundedRectangleShape::`vector deleting destructor' )
            {
              CRoundedRectangleShape::~CRoundedRectangleShape(*a3);
              CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v21);
              *a3 = v41;
              *((_BYTE *)a3 + 8) = 1;
              return v8;
            }
            v37 = *a3;
            if ( v22 == CPolygonShape::`scalar deleting destructor' )
            {
              CPolygonShape::`scalar deleting destructor'(v37, 1);
              *a3 = v41;
              *((_BYTE *)a3 + 8) = 1;
              return v8;
            }
            v22(v37, 1);
          }
        }
      }
      *a3 = v41;
      *((_BYTE *)a3 + 8) = 1;
    }
  }
  return v8;
}
