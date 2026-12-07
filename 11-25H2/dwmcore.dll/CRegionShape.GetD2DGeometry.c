/*
 * XREFs of ?GetD2DGeometry@CRegionShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 * Callers:
 *     ?CreateHitTestRegions@CPrimitiveGroup@@AEBAJXZ
 *     ?D2DGeometryFromShape@CDrawingContext@@AEAAJPEBVCShape@@AEBVCMILMatrix@@PEAPEAUID2D1Geometry@@PEA_N@Z
 *     ?FillContainsPoint@CShape@@QEBAJAEBUD2D_POINT_2F@@PEA_N@Z
 *     ?FillContainsPoint@CShapePtr@@QEBAJAEBUD2D_POINT_2F@@PEA_N@Z
 *     ?PreSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PushLocalSpaceClipAndAlphaInternal@CDrawingContext@@AEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUNodeEffects@1@PEA_N@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddTransformedRectToD2DRgnGeometrySink@@YAXAEBUD2D_RECT_F@@PEBVCMILMatrix@@PEAUID2D1GeometrySink@@@Z
 *     ?BeginIterator@CRegion@FastRegion@@QEBA?AVIterator@12@XZ
 *     ?EnsureD2DGeometry@CRegionShape@@AEBAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?StepIterator@CRgnData@Internal@FastRegion@@QEBAXPEAVIterator@CRegion@3@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRegionShape::GetD2DGeometry(int **this, const struct CMILMatrix *a2, struct ID2D1Geometry **a3)
{
  signed __int32 v6; // eax
  unsigned __int32 v7; // edi
  struct ID2D1Geometry *v8; // rbx
  signed __int32 v10; // eax
  signed __int32 v11; // eax
  __int64 v12; // rdx
  __int64 i; // rax
  FastRegion::Internal::CRgnData *v14; // rcx
  signed __int32 v15; // eax
  struct ID2D1GeometrySink *v16; // [rsp+30h] [rbp-39h] BYREF
  struct ID2D1Geometry *v17; // [rsp+38h] [rbp-31h] BYREF
  _DWORD v18[4]; // [rsp+40h] [rbp-29h]
  _BYTE v19[8]; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int64 v20; // [rsp+58h] [rbp-11h]
  _DWORD *v21; // [rsp+60h] [rbp-9h]
  __int64 v22; // [rsp+68h] [rbp-1h]
  int v23; // [rsp+70h] [rbp+7h]
  struct D2D_RECT_F v24; // [rsp+80h] [rbp+17h] BYREF

  v6 = CRegionShape::EnsureD2DGeometry((CRegionShape *)this);
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0xCBu, 0LL);
    return v7;
  }
  if ( !a2 )
  {
    v8 = (struct ID2D1Geometry *)this[11];
    if ( v8 )
    {
      (*(void (__fastcall **)(int *))(*(_QWORD *)v8 + 8LL))(this[11]);
    }
    goto LABEL_5;
  }
  v16 = 0LL;
  v17 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, struct ID2D1Geometry **))(*(_QWORD *)g_DeviceManager + 80LL))(
          g_DeviceManager,
          &v17);
  v7 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xDBu, 0LL);
    goto LABEL_19;
  }
  v11 = (*(__int64 (__fastcall **)(struct ID2D1Geometry *, struct ID2D1GeometrySink **))(*(_QWORD *)v17 + 136LL))(
          v17,
          &v16);
  v7 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0xDDu, 0LL);
    goto LABEL_19;
  }
  FastRegion::CRegion::BeginIterator(this + 2, (__int64)v19);
  while ( (unsigned __int64)v21 < v20 )
  {
    v18[1] = *v21;
    v18[3] = v21[2];
    v12 = 2 * v23;
    v18[0] = *(_DWORD *)(v22 + 4 * v12);
    v18[2] = *(_DWORD *)(v22 + 4 * v12 + 4);
    for ( i = 0LL; i < 4; ++i )
    {
      *(float *)((char *)&v24.left + i * 4) = (float)(int)v18[i];
    }
    AddTransformedRectToD2DRgnGeometrySink(&v24, a2, v16);
    FastRegion::Internal::CRgnData::StepIterator(v14, (struct FastRegion::CRegion::Iterator *)v19);
  }
  v15 = (*(__int64 (__fastcall **)(struct ID2D1GeometrySink *))(*(_QWORD *)v16 + 72LL))(v16);
  v7 = v15;
  if ( v15 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0xECu, 0LL);
LABEL_19:
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v16);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v17);
    return v7;
  }
  v8 = v17;
  v17 = 0LL;
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v16);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v17);
LABEL_5:
  *a3 = v8;
  return v7;
}
