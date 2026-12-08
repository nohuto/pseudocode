/*
 * XREFs of ?ApplyRenderTarget@CExternalLayer@@IEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?ApplyState@CExternalLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?ApplyState@COffScreenRenderingLayer@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$emplace_back@$$V@?$vector_facade@UClippingScopeState@CScopedClipStack@@V?$buffer_impl@UClippingScopeState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ??4?$com_ptr_t@VCCompositionEnvironmentLight@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCCompositionEnvironmentLight@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Clear@CDrawingContext@@UEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?GetDevice@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WBAA@EBAPEAVCD3DDevice@@XZ
 *     ?GetRenderTargetInfo@CDeviceTextureTarget@@UEBA?AVRenderTargetInfo@@XZ
 *     ?GetSize@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUD2D_SIZE_U@@XZ
 *     ?GetSize@CRenderTargetBitmap@@UEBA?AUD2D_SIZE_U@@XZ
 *     ?IsValid@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@UEBAJXZ
 *     ?IsValid@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WBAA@EBAJXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopGpuClipRectInternal@CDrawingContext@@AEAAX_N@Z
 *     ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 *     ?PushTarget@CD2DContext@@UEAAJPEAVID2DContextOwner@@PEAVIDeviceTarget@@@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?UpdateRenderTargetInfo@CDrawingContext@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExternalLayer::ApplyRenderTarget(CExternalLayer *this, struct CDrawingContext *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  _QWORD *v6; // rdi
  __int64 (__fastcall *v7)(CMILRefCountImpl *); // rax
  CMILRefCountImpl *v8; // rcx
  __int64 (__fastcall *v9)(_QWORD *); // rax
  signed __int32 IsValid; // eax
  signed __int32 v11; // ebp
  __int64 v12; // r14
  volatile signed __int32 **v13; // r14
  __int64 (__fastcall *v14)(__int64); // rax
  __int64 Device; // rax
  volatile signed __int32 *v16; // rdi
  __int64 v17; // rcx
  __int64 (__fastcall *v18)(__int64, __int64); // rax
  __int64 RenderTargetInfo; // rax
  struct IDeviceTarget *v20; // r8
  CD2DContext *v21; // rcx
  signed __int32 v22; // eax
  __int64 v23; // rax
  __int64 v24; // rdi
  __int64 v25; // rax
  CRenderTargetBitmap *v26; // rcx
  struct D2D_SIZE_U (__fastcall *v27)(CRenderTargetBitmap *, _DWORD *); // rax
  DWORD v28; // ebx
  CDrawingContext *v29; // rcx
  __int64 (__fastcall *v30)(CDrawingContext *__hidden, const struct _D3DCOLORVALUE *); // rax
  signed __int32 v31; // eax
  unsigned __int32 v32; // ebx
  int v33; // eax
  __int64 v34; // rax
  float v35; // xmm1_4
  __int64 result; // rax
  __int64 v37; // rcx
  struct D2D_SIZE_U (__fastcall *v38)(__int64, int *); // rax
  _DWORD v39[2]; // [rsp+30h] [rbp-88h] BYREF
  __m128 v40; // [rsp+38h] [rbp-80h] BYREF
  __m128 v41; // [rsp+48h] [rbp-70h] BYREF
  int v42; // [rsp+58h] [rbp-60h] BYREF
  _BYTE v43[32]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 144LL))(*((_QWORD *)this + 1));
  v5 = *((_QWORD *)a2 + 4);
  v6 = (_QWORD *)(v4 + 16);
  if ( !v4 )
  {
    v6 = 0LL;
  }
  if ( v5 )
  {
    v7 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v5 + 8LL);
    v8 = (CMILRefCountImpl *)*((_QWORD *)a2 + 4);
    if ( v7 == CMILRefCountImpl::AddReference )
    {
      CMILRefCountImpl::AddReference(v8);
    }
    else
    {
      v7(v8);
    }
  }
  v9 = *(__int64 (__fastcall **)(_QWORD *))(*v6 + 24LL);
  if ( (char *)v9 == (char *)IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid )
  {
    IsValid = IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid((__int64)v6);
  }
  else if ( v9 == IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid )
  {
    IsValid = IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid(v6);
  }
  else
  {
    IsValid = v9(v6);
  }
  v11 = IsValid;
  if ( IsValid < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, IsValid, 0x6Cu, 0LL);
    v13 = (volatile signed __int32 **)((char *)a2 + 40);
LABEL_44:
    wil::com_ptr_t<CCompositionEnvironmentLight,wil::err_returncode_policy>::operator=((__int64 *)a2 + 4, v5);
    if ( *((_QWORD *)a2 + 4) )
    {
      CDrawingContext::UpdateRenderTargetInfo(a2);
    }
    else
    {
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset(v13);
    }
    goto LABEL_27;
  }
  *((_BYTE *)a2 + 8065) = 1;
  v12 = *((_QWORD *)a2 + 4);
  *((_QWORD *)a2 + 4) = v6;
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v6 + 8LL))(v6);
  }
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = (volatile signed __int32 **)((char *)a2 + 40);
  if ( !*((_QWORD *)a2 + 5) )
  {
    v14 = *(__int64 (__fastcall **)(__int64))(*v6 + 40LL);
    if ( v14 == IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDevice )
    {
      Device = IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDevice((__int64)v6);
    }
    else
    {
      Device = v14((__int64)v6);
    }
    v16 = *v13;
    *v13 = (volatile signed __int32 *)Device;
    if ( Device && _InterlockedAdd((volatile signed __int32 *)(Device + 8), 1u) <= 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        24LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    if ( v16 )
    {
      CD3DDevice::Release((CD3DDevice *)v16);
    }
  }
  v17 = *((_QWORD *)a2 + 4);
  v18 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 120LL);
  if ( v18 == CDeviceTextureTarget::GetRenderTargetInfo )
  {
    RenderTargetInfo = CDeviceTextureTarget::GetRenderTargetInfo(v17, (__int64)v43);
  }
  else
  {
    RenderTargetInfo = v18(v17, (__int64)v43);
  }
  v20 = (struct IDeviceTarget *)*((_QWORD *)a2 + 4);
  v21 = (CD2DContext *)(*v13 + 4);
  *(_OWORD *)((char *)a2 + 56) = *(_OWORD *)RenderTargetInfo;
  *((_QWORD *)a2 + 9) = *(_QWORD *)(RenderTargetInfo + 16);
  v22 = CD2DContext::PushTarget(v21, (struct CDrawingContext *)((char *)a2 + 24), v20);
  v11 = v22;
  if ( v22 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x85u, 0LL);
    goto LABEL_44;
  }
  *((_DWORD *)a2 + 1995) = 0;
  *((_BYTE *)a2 + 7984) = 0;
  v23 = *((_QWORD *)a2 + 94);
  if ( v23 != *((_QWORD *)a2 + 93) && !*(_QWORD *)(v23 - 184) )
  {
    v37 = *(_QWORD *)(v23 - 192);
    v38 = *(struct D2D_SIZE_U (__fastcall **)(__int64, int *))(*(_QWORD *)v37 + 88LL);
    if ( v38 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize )
    {
      IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize(v37, &v42);
    }
    else
    {
      v38(v37, &v42);
    }
  }
  v24 = *((_QWORD *)a2 + 4);
  detail::vector_facade<CScopedClipStack::ClippingScopeState,detail::buffer_impl<CScopedClipStack::ClippingScopeState,10,1,detail::liberal_expansion_policy>>::emplace_back<>((__int64 *)a2 + 93);
  v25 = *((_QWORD *)a2 + 94);
  v11 = 0;
  *(_BYTE *)(v25 - 8) = 0;
  *(_QWORD *)(v25 - 192) = v24;
  *(_QWORD *)(v25 - 152) = 1065353216LL;
  *(_QWORD *)(v25 - 144) = 0LL;
  *(_DWORD *)(v25 - 136) = 0;
  *(_QWORD *)(v25 - 132) = 1065353216LL;
  *(_QWORD *)(v25 - 124) = 0LL;
  *(_DWORD *)(v25 - 116) = 0;
  *(_QWORD *)(v25 - 112) = 1065353216LL;
  *(_QWORD *)(v25 - 104) = 0LL;
  *(_DWORD *)(v25 - 96) = 0;
  *(_DWORD *)(v25 - 92) = 1065353216;
  *(_BYTE *)(v25 - 87) &= 0xE9u;
  *(_BYTE *)(v25 - 87) |= 0x29u;
  *(_BYTE *)(v25 - 88) = -86;
  *(_QWORD *)(v25 - 84) = 1065353216LL;
  *(_QWORD *)(v25 - 76) = 0LL;
  *(_DWORD *)(v25 - 68) = 0;
  *(_QWORD *)(v25 - 64) = 1065353216LL;
  *(_QWORD *)(v25 - 56) = 0LL;
  *(_DWORD *)(v25 - 48) = 0;
  *(_QWORD *)(v25 - 44) = 1065353216LL;
  *(_QWORD *)(v25 - 36) = 0LL;
  *(_DWORD *)(v25 - 28) = 0;
  *(_DWORD *)(v25 - 24) = 1065353216;
  *(_BYTE *)(v25 - 19) &= 0xE9u;
  *(_BYTE *)(v25 - 19) |= 0x29u;
  *(_BYTE *)(v25 - 20) = -86;
  *((_BYTE *)a2 + 8066) = 0;
LABEL_27:
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x64u, 0LL);
    return (unsigned int)v11;
  }
  v26 = (CRenderTargetBitmap *)(*((_QWORD *)this + 1) + 8LL);
  *((_BYTE *)this + 33) = 1;
  v27 = *(struct D2D_SIZE_U (__fastcall **)(CRenderTargetBitmap *, _DWORD *))(*(_QWORD *)v26 + 32LL);
  if ( v27 == CRenderTargetBitmap::GetSize )
  {
    CRenderTargetBitmap::GetSize(v26, v39);
  }
  else
  {
    v27(v26, v39);
  }
  v40.m128_u64[0] = 0LL;
  v40.m128_f32[2] = (float)v39[0];
  v40.m128_f32[3] = (float)v39[1];
  v28 = CDrawingContext::PushGpuClipRectInternal((__int64)a2, 0LL, &v40, 1, 1);
  if ( (v28 & 0x80000000) != 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v28, 0x77u, 0LL);
    return v28;
  }
  v29 = (struct CDrawingContext *)((char *)a2 + 16);
  v30 = (__int64 (__fastcall *)(CDrawingContext *__hidden, const struct _D3DCOLORVALUE *))**((_QWORD **)a2 + 2);
  if ( v30 == CDrawingContext::Clear )
  {
    v31 = CDrawingContext::Clear(v29, &`CVisual::SetBlurredWallpaperSurfaceRect'::`2'::sc_defaultValue);
  }
  else
  {
    v31 = v30(v29, &`CVisual::SetBlurredWallpaperSurfaceRect'::`2'::sc_defaultValue);
  }
  v32 = v31;
  if ( v31 >= 0 )
  {
    v33 = *((_DWORD *)a2 + 780);
    if ( v33 )
    {
      *((_DWORD *)a2 + 780) = v33 - 1;
    }
    v34 = *((_QWORD *)a2 + 94);
    v41.m128_u64[0] = 0LL;
    --*(_QWORD *)(v34 - 184);
    *((_BYTE *)a2 + 8065) = 1;
    v35 = (float)*((int *)this + 7);
    v41.m128_f32[2] = (float)*((int *)this + 6);
    v41.m128_f32[3] = v35;
    result = CDrawingContext::PushGpuClipRectInternal((__int64)a2, 0LL, &v41, 1, 1);
    v28 = result;
    if ( (int)result >= 0 )
    {
      *((_BYTE *)this + 34) = 1;
      return result;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, result, 0x87u, 0LL);
    return v28;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0x7Au, 0LL);
  CDrawingContext::PopGpuClipRectInternal(a2, 0);
  return v32;
}
