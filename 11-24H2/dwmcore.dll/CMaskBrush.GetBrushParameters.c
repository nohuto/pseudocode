/*
 * XREFs of ?GetBrushParameters@CMaskBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@UID3D11RasterizerState@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??_ECMultiPrimitiveDrawListBrush@@UEAAPEAXI@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ??_GCDrawListPrimitive0@@UEAAPEAXI@Z
 *     ?GetBrushParameters@CBitmapRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 *     ?GetBrushParameters@CColorBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetBrushParameters@CLinearGradientBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetBrushParameters@CNineGridBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetBrushParameters@CSurfaceBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?IsOfType@CNineGridBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSurfaceBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsValidMaskResource@CMaskBrush@@CA_NPEBVCResource@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Reset@CBrushDrawListGenerator@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CMaskBrush::GetBrushParameters(CMaskBrush *this, struct CBrushDrawListGenerator *a2)
{
  CColorBrush *v4; // rcx
  __int64 (__fastcall *v5)(CLinearGradientBrush *, struct CBrushDrawListGenerator *); // rax
  signed __int32 BrushParameters; // eax
  unsigned int v7; // edi
  __int64 v8; // rax
  CSurfaceDrawListBrush *v9; // rcx
  CDrawListPrimitive0 *(__fastcall *v10)(CDrawListPrimitive0 *, char); // rax
  int v11; // r14d
  int v12; // ecx
  __int64 v13; // rcx
  bool (__fastcall *v14)(__int64, int); // rax
  bool v15; // al
  struct CBrushDrawListGenerator *v16; // r8
  CSurfaceBrush *v17; // rcx
  unsigned int v18; // xmm1_4
  __int64 (__fastcall *v19)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CBrushDrawListGenerator *); // rax
  signed __int32 v20; // eax
  CSurfaceDrawListBrush *v21; // rcx
  __int64 v22; // rax
  CDrawListPrimitive0 *(__fastcall *v23)(CDrawListPrimitive0 *, char); // rax
  int v24; // ecx
  int v26; // [rsp+30h] [rbp-69h] BYREF
  __int64 v27; // [rsp+40h] [rbp-59h] BYREF
  __int64 v28; // [rsp+48h] [rbp-51h] BYREF
  __int64 v29; // [rsp+50h] [rbp-49h] BYREF
  __int64 v30; // [rsp+58h] [rbp-41h] BYREF
  __int128 v31; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v32[24]; // [rsp+70h] [rbp-29h]
  _EVENT_DATA_DESCRIPTOR v33; // [rsp+90h] [rbp-9h] BYREF
  int *v34; // [rsp+A0h] [rbp+7h]
  __int64 v35; // [rsp+A8h] [rbp+Fh]

  v27 = *(_QWORD *)a2;
  if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    v31 = 0LL;
  }
  else
  {
    wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v28);
  }
  if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    *((_QWORD *)&v31 + 1) = 0LL;
    *(_QWORD *)v32 = 0LL;
  }
  else
  {
    wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v29);
  }
  if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    *(_OWORD *)v32 = 0LL;
  }
  else
  {
    wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v30);
  }
  if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> != (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v31);
  }
  v4 = (CColorBrush *)*((_QWORD *)this + 15);
  HIDWORD(v31) = *((_DWORD *)a2 + 11);
  *(_QWORD *)v32 = *((unsigned int *)a2 + 12);
  DWORD2(v31) = 0;
  *(_QWORD *)&v32[8] = 0x3F8000003F800000LL;
  *(_DWORD *)&v32[16] = 1065353216;
  *(_DWORD *)&v32[20] = 1065353216;
  v5 = *(__int64 (__fastcall **)(CLinearGradientBrush *, struct CBrushDrawListGenerator *))(*(_QWORD *)v4 + 336LL);
  if ( v5 == CColorBrush::GetBrushParameters )
  {
    BrushParameters = CColorBrush::GetBrushParameters(v4, (struct CBrushDrawListGenerator *)&v27);
  }
  else if ( v5 == CLinearGradientBrush::GetBrushParameters )
  {
    BrushParameters = CLinearGradientBrush::GetBrushParameters(v4, (struct CBrushDrawListGenerator *)&v27);
  }
  else
  {
    BrushParameters = v5(v4, (struct CBrushDrawListGenerator *)&v27);
  }
  v7 = BrushParameters;
  if ( BrushParameters < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, BrushParameters, 0x1DAu, 0LL);
  }
  else
  {
    v8 = v28;
    v28 = 0LL;
    *(_OWORD *)((char *)a2 + 56) = *(_OWORD *)&v32[8];
    v9 = (CSurfaceDrawListBrush *)*((_QWORD *)a2 + 1);
    *((_QWORD *)a2 + 1) = v8;
    if ( v9 )
    {
      v10 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v9;
      if ( v10 == CSurfaceDrawListBrush::`vector deleting destructor' )
      {
        CSurfaceDrawListBrush::`vector deleting destructor'(v9, 1);
      }
      else if ( v10 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
      {
        CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v9, 1);
      }
      else if ( v10 == CDrawListPrimitive0::`scalar deleting destructor' )
      {
        CDrawListPrimitive0::`scalar deleting destructor'(v9, 1);
      }
      else
      {
        ((void (__fastcall *)(CSurfaceDrawListBrush *, __int64, CMultiPrimitiveDrawListBrush *(__fastcall *)(CMultiPrimitiveDrawListBrush *, char), CDrawListPrimitive0 *(__fastcall *)(CDrawListPrimitive0 *, char)))v10)(
          v9,
          1LL,
          CMultiPrimitiveDrawListBrush::`vector deleting destructor',
          CDrawListPrimitive0::`scalar deleting destructor');
      }
    }
    v11 = *(_DWORD *)&v32[4];
    v12 = 1;
    if ( *((_DWORD *)a2 + 10) > 1u )
    {
      v12 = *((_DWORD *)a2 + 10);
    }
    *((_DWORD *)a2 + 10) = v12;
    CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)&v27);
    v13 = *((_QWORD *)this + 14);
    if ( !v13 )
    {
      goto LABEL_44;
    }
    v14 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v13 + 64LL);
    if ( v14 == CSurfaceBrush::IsOfType )
    {
      v15 = CSurfaceBrush::IsOfType(v13, 111);
    }
    else if ( v14 == CNineGridBrush::IsOfType )
    {
      v15 = CNineGridBrush::IsOfType(v13, 111);
    }
    else
    {
      v15 = v14(v13, 111);
    }
    if ( v15 && !CMaskBrush::IsValidMaskResource(*(const struct CResource **)(*((_QWORD *)this + 14) + 104LL)) )
    {
      v7 = -2147024846;
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200000) != 0 )
      {
        v26 = -2147024846;
        v34 = &v26;
        v35 = 4LL;
        McGenEventWrite_EventWriteTransfer(
          Microsoft_Windows_Dwm_Core_Provider_Context,
          &EVTDESC_MASKBRUSH_DRAW_ERROR_INVALID_INPUT,
          (__int64)v16,
          2u,
          &v33);
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070032, 0x1F1u, 0LL);
      goto LABEL_53;
    }
    v27 = *(_QWORD *)a2;
    if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
    {
      v31 = 0LL;
    }
    else
    {
      wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v28);
    }
    if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
    {
      *((_QWORD *)&v31 + 1) = 0LL;
      *(_QWORD *)v32 = 0LL;
    }
    else
    {
      wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v29);
    }
    if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
    {
      *(_OWORD *)v32 = 0LL;
    }
    else
    {
      wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v30);
    }
    if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> != (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
    {
      wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v31);
    }
    v17 = (CSurfaceBrush *)*((_QWORD *)this + 14);
    v18 = *((_DWORD *)a2 + 12);
    HIDWORD(v31) = *((_DWORD *)a2 + 11);
    *(_QWORD *)v32 = v18;
    DWORD2(v31) = 0;
    *(_QWORD *)&v32[8] = 0x3F8000003F800000LL;
    *(_DWORD *)&v32[16] = 1065353216;
    *(_DWORD *)&v32[20] = 1065353216;
    v19 = *(__int64 (__fastcall **)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CBrushDrawListGenerator *))(*(_QWORD *)v17 + 336LL);
    if ( (char *)v19 == (char *)CSurfaceBrush::GetBrushParameters )
    {
      v20 = CSurfaceBrush::GetBrushParameters(v17, (struct CBrushDrawListGenerator *)&v27);
    }
    else if ( (char *)v19 == (char *)CNineGridBrush::GetBrushParameters )
    {
      v20 = CNineGridBrush::GetBrushParameters(v17, (struct CBrushDrawListGenerator *)&v27);
    }
    else if ( v19 == CBitmapRenderStrategy::GetBrushParameters )
    {
      v20 = CBitmapRenderStrategy::GetBrushParameters(v17, (const struct CSurfaceBrush *)&v27, v16);
    }
    else
    {
      v20 = ((__int64 (__fastcall *)(CSurfaceBrush *, __int64 *))v19)(v17, &v27);
    }
    v7 = v20;
    if ( v20 >= 0 )
    {
      v21 = (CSurfaceDrawListBrush *)*((_QWORD *)a2 + 2);
      v22 = v28;
      v28 = 0LL;
      *((_QWORD *)a2 + 2) = v22;
      if ( v21 )
      {
        v23 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v21;
        if ( v23 == CSurfaceDrawListBrush::`vector deleting destructor' )
        {
          CSurfaceDrawListBrush::`vector deleting destructor'(v21, 1);
        }
        else if ( v23 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
        {
          CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v21, 1);
        }
        else if ( v23 == CDrawListPrimitive0::`scalar deleting destructor' )
        {
          CDrawListPrimitive0::`scalar deleting destructor'(v21, 1);
        }
        else
        {
          v23(v21, 1);
        }
      }
      v24 = 2;
      if ( *((_DWORD *)a2 + 10) > 2u )
      {
        v24 = *((_DWORD *)a2 + 10);
      }
      v11 |= *(_DWORD *)&v32[4];
      *((_DWORD *)a2 + 10) = v24;
      CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)&v27);
LABEL_44:
      *((_DWORD *)a2 + 13) = v11;
      return 0LL;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x1F9u, 0LL);
  }
  CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)&v27);
LABEL_53:
  CBrushDrawListGenerator::Reset(a2);
  return v7;
}
