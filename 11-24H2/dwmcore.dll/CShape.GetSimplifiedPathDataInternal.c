/*
 * XREFs of ?GetSimplifiedPathDataInternal@CShape@@MEBAJPEAPEAVCPathData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPathData@@QEAA@PEAUID2D1Factory@@V?$span@$$CBE$0?0@gsl@@@Z
 *     ??4?$ComPtr@VCPathData@@@WRL@Microsoft@@QEAAAEAV012@PEAVCPathData@@@Z
 *     ?InternalRelease@?$ComPtr@UID2D1Factory@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Open@CPathData@@QEAAJPEAPEAUID2D1SimplifiedGeometrySink@@@Z
 *     ?Outline@ID2D1Geometry@@QEBAJPEBUD2D_MATRIX_3X2_F@@PEAUID2D1SimplifiedGeometrySink@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CShape::GetSimplifiedPathDataInternal(CShape *this, struct CPathData **a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(CShape *, _QWORD, ID2D1Geometry **); // rbx
  struct ID2D1SimplifiedGeometrySink *v6; // rdi
  signed __int32 v7; // eax
  unsigned int v8; // ebx
  ID2D1Geometry *v9; // rcx
  ID2D1Geometry *v11; // rbx
  void (__fastcall *v12)(ID2D1Geometry *, CResource **); // rsi
  void *v13; // rax
  CPolygonBuilder *v14; // rax
  CPathData *v15; // rsi
  signed __int32 v16; // eax
  const struct D2D_MATRIX_3X2_F *v17; // rdx
  unsigned int v18; // [rsp+20h] [rbp-30h]
  CResource *v19[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v20; // [rsp+40h] [rbp-10h] BYREF
  ID2D1Geometry *v21; // [rsp+80h] [rbp+30h] BYREF
  struct ID2D1SimplifiedGeometrySink *v22; // [rsp+90h] [rbp+40h] BYREF
  CPathData *v23; // [rsp+98h] [rbp+48h] BYREF

  v2 = *(_QWORD *)this;
  v21 = 0LL;
  v19[0] = 0LL;
  v23 = 0LL;
  v5 = *(__int64 (__fastcall **)(CShape *, _QWORD, ID2D1Geometry **))(v2 + 24);
  v6 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
  v7 = v5(this, 0LL, &v21);
  v8 = v7;
  if ( v7 < 0 )
  {
    v18 = 1129;
LABEL_3:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, v18, 0LL);
    goto LABEL_4;
  }
  v11 = v21;
  v12 = *(void (__fastcall **)(ID2D1Geometry *, CResource **))(*(_QWORD *)v21 + 24LL);
  Microsoft::WRL::ComPtr<ID2D1Factory>::InternalRelease(v19);
  v12(v11, v19);
  v13 = MIDL_user_allocate(0x48uLL);
  if ( v13 )
  {
    v20 = 0uLL;
    v14 = (CPolygonBuilder *)CPathData::CPathData((__int64)v13, (__int64)v19[0], (size_t *)&v20);
  }
  else
  {
    v14 = 0LL;
  }
  Microsoft::WRL::ComPtr<CPathData>::operator=(&v23, v14);
  v15 = v23;
  if ( v23 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v22);
    v16 = CPathData::Open(v15, &v22);
    v8 = v16;
    if ( v16 >= 0 )
    {
      v6 = v22;
      v7 = ID2D1Geometry::Outline(v21, v17, v22);
      v8 = v7;
      if ( v7 < 0 )
      {
        v18 = 1138;
        goto LABEL_3;
      }
      v7 = (*(__int64 (__fastcall **)(struct ID2D1SimplifiedGeometrySink *))(*(_QWORD *)v6 + 72LL))(v6);
      v8 = v7;
      if ( v7 < 0 )
      {
        v18 = 1139;
        goto LABEL_3;
      }
      v23 = 0LL;
      *a2 = v15;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x46Fu, 0LL);
      v6 = v22;
    }
  }
  else
  {
    v8 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x46Du, 0LL);
  }
LABEL_4:
  if ( v6 )
  {
    (*(void (__fastcall **)(struct ID2D1SimplifiedGeometrySink *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<ID2D1Factory>::InternalRelease(v19);
  v9 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(ID2D1Geometry *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v8;
}
