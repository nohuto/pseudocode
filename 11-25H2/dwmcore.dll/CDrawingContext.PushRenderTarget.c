/*
 * XREFs of ?PushRenderTarget@CDrawingContext@@QEAAJPEAVIDeviceTarget@@@Z
 * Callers:
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?ProduceRealization@CStockBitmapProducer@@UEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@@Z
 *     ?RenderDirtyRegion@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?RenderDirtyRegion@CLegacyRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?RenderDirtyRegion@CLegacyStereoRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 * Callees:
 *     ??$emplace_back@$$V@?$vector_facade@UClippingScopeState@CScopedClipStack@@V?$buffer_impl@UClippingScopeState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ??4?$com_ptr_t@VCCompositionEnvironmentLight@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCCompositionEnvironmentLight@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?GetDevice@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WBAA@EBAPEAVCD3DDevice@@XZ
 *     ?GetRenderTargetInfo@CDeviceTextureTarget@@UEBA?AVRenderTargetInfo@@XZ
 *     ?GetSize@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUD2D_SIZE_U@@XZ
 *     ?IsValid@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@UEBAJXZ
 *     ?IsValid@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WBAA@EBAJXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushTarget@CD2DContext@@UEAAJPEAVID2DContextOwner@@PEAVIDeviceTarget@@@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?UpdateRenderTargetInfo@CDrawingContext@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::PushRenderTarget(CDrawingContext *this, struct IDeviceTarget *a2)
{
  CMILRefCountImpl *v2; // rbx
  __int64 (__fastcall *v5)(CMILRefCountImpl *); // rax
  __int64 (__fastcall *v6)(struct IDeviceTarget *); // rax
  int IsValid; // eax
  signed __int32 v8; // ebp
  __int64 v9; // r15
  volatile signed __int32 **v10; // r15
  __int64 (__fastcall *v11)(__int64); // rax
  __int64 Device; // rax
  volatile signed __int32 *v13; // rdi
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(__int64, __int64); // rax
  __int64 RenderTargetInfo; // rax
  struct IDeviceTarget *v17; // r8
  CD2DContext *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rax
  unsigned int v23; // eax
  __int64 v24; // rcx
  struct D2D_SIZE_U (__fastcall *v25)(__int64, int *); // rax
  int v26; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v27[24]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (CMILRefCountImpl *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    v5 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v2 + 8LL);
    if ( v5 == CMILRefCountImpl::AddReference )
    {
      CMILRefCountImpl::AddReference(v2);
    }
    else
    {
      v5(v2);
    }
  }
  v6 = *(__int64 (__fastcall **)(struct IDeviceTarget *))(*(_QWORD *)a2 + 24LL);
  if ( (char *)v6 == (char *)IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid )
  {
    IsValid = IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid((__int64)a2);
  }
  else if ( (char *)v6 == (char *)IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid )
  {
    IsValid = IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid(a2);
  }
  else
  {
    IsValid = v6(a2);
  }
  v8 = IsValid;
  if ( IsValid < 0 )
  {
    v23 = 108;
    v10 = (volatile signed __int32 **)((char *)this + 40);
LABEL_27:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, v23, 0LL);
    wil::com_ptr_t<CCompositionEnvironmentLight,wil::err_returncode_policy>::operator=((__int64 *)this + 4, (__int64)v2);
    if ( *((_QWORD *)this + 4) )
    {
      CDrawingContext::UpdateRenderTargetInfo(this);
    }
    else
    {
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset(v10);
    }
    goto LABEL_23;
  }
  *((_BYTE *)this + 8065) = 1;
  v9 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = a2;
  (*(void (__fastcall **)(struct IDeviceTarget *))(*(_QWORD *)a2 + 8LL))(a2);
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = (volatile signed __int32 **)((char *)this + 40);
  if ( !*((_QWORD *)this + 5) )
  {
    v11 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 40LL);
    if ( v11 == IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDevice )
    {
      Device = IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDevice((__int64)a2);
    }
    else
    {
      Device = v11((__int64)a2);
    }
    v13 = *v10;
    *v10 = (volatile signed __int32 *)Device;
    if ( Device && _InterlockedAdd((volatile signed __int32 *)(Device + 8), 1u) <= 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        24LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    if ( v13 )
    {
      CD3DDevice::Release((CD3DDevice *)v13);
    }
  }
  v14 = *((_QWORD *)this + 4);
  v15 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 120LL);
  if ( v15 == CDeviceTextureTarget::GetRenderTargetInfo )
  {
    RenderTargetInfo = CDeviceTextureTarget::GetRenderTargetInfo(v14, (__int64)v27);
  }
  else
  {
    RenderTargetInfo = v15(v14, (__int64)v27);
  }
  v17 = (struct IDeviceTarget *)*((_QWORD *)this + 4);
  v18 = (CD2DContext *)(*v10 + 4);
  *(_OWORD *)((char *)this + 56) = *(_OWORD *)RenderTargetInfo;
  *((_QWORD *)this + 9) = *(_QWORD *)(RenderTargetInfo + 16);
  v8 = CD2DContext::PushTarget(v18, (CDrawingContext *)((char *)this + 24), v17);
  if ( v8 < 0 )
  {
    v23 = 133;
    goto LABEL_27;
  }
  *((_DWORD *)this + 1995) = 0;
  *((_BYTE *)this + 7984) = 0;
  v19 = *((_QWORD *)this + 94);
  if ( v19 != *((_QWORD *)this + 93) && !*(_QWORD *)(v19 - 184) )
  {
    v24 = *(_QWORD *)(v19 - 192);
    v25 = *(struct D2D_SIZE_U (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 88LL);
    if ( v25 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize )
    {
      IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize(v24, &v26);
    }
    else
    {
      v25(v24, &v26);
    }
  }
  v20 = *((_QWORD *)this + 4);
  detail::vector_facade<CScopedClipStack::ClippingScopeState,detail::buffer_impl<CScopedClipStack::ClippingScopeState,10,1,detail::liberal_expansion_policy>>::emplace_back<>((__int64 *)this + 93);
  v21 = *((_QWORD *)this + 94);
  v8 = 0;
  *(_BYTE *)(v21 - 8) = 0;
  *(_QWORD *)(v21 - 192) = v20;
  *(_QWORD *)(v21 - 152) = 1065353216LL;
  *(_QWORD *)(v21 - 144) = 0LL;
  *(_DWORD *)(v21 - 136) = 0;
  *(_QWORD *)(v21 - 132) = 1065353216LL;
  *(_QWORD *)(v21 - 124) = 0LL;
  *(_DWORD *)(v21 - 116) = 0;
  *(_QWORD *)(v21 - 112) = 1065353216LL;
  *(_QWORD *)(v21 - 104) = 0LL;
  *(_DWORD *)(v21 - 96) = 0;
  *(_DWORD *)(v21 - 92) = 1065353216;
  *(_BYTE *)(v21 - 87) &= 0xE9u;
  *(_BYTE *)(v21 - 87) |= 0x29u;
  *(_BYTE *)(v21 - 88) = -86;
  *(_QWORD *)(v21 - 84) = 1065353216LL;
  *(_QWORD *)(v21 - 76) = 0LL;
  *(_DWORD *)(v21 - 68) = 0;
  *(_QWORD *)(v21 - 64) = 1065353216LL;
  *(_QWORD *)(v21 - 56) = 0LL;
  *(_DWORD *)(v21 - 48) = 0;
  *(_QWORD *)(v21 - 44) = 1065353216LL;
  *(_QWORD *)(v21 - 36) = 0LL;
  *(_DWORD *)(v21 - 28) = 0;
  *(_DWORD *)(v21 - 24) = 1065353216;
  *(_BYTE *)(v21 - 19) &= 0xE9u;
  *(_BYTE *)(v21 - 19) |= 0x29u;
  *(_BYTE *)(v21 - 20) = -86;
  *((_BYTE *)this + 8066) = 0;
LABEL_23:
  if ( v2 )
  {
    (*(void (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return (unsigned int)v8;
}
