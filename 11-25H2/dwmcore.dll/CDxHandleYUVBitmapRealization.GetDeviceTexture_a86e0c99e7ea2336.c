/*
 * XREFs of ?GetDeviceTexture@CDxHandleYUVBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callers:
 *     ?GetDeviceTexture@CDxHandleYUVBitmapRealization@@WBAA@EAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetDeviceTexture@CRenderTargetBitmap@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetStockBlackBitmap@CComposition@@QEAAPEAVIBitmapResource@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?VPBltToDecodeBitmap@CDxHandleYUVBitmapRealization@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDxHandleYUVBitmapRealization::GetDeviceTexture(
        CDxHandleYUVBitmapRealization *this,
        const struct RenderTargetInfo *a2,
        struct IDeviceTexture **a3)
{
  signed __int32 v6; // eax
  DWORD DeviceTexture; // ebx
  CComposition *v9; // rcx
  struct IBitmapResource *StockBlackBitmap; // rdi
  __int64 (__fastcall *v11)(struct IBitmapResource *, __int64 *); // rbx
  signed __int32 v12; // eax
  signed __int32 v13; // eax
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( *((_BYTE *)this + 313) )
  {
    v6 = CDxHandleYUVBitmapRealization::VPBltToDecodeBitmap((CDxHandleYUVBitmapRealization *)((char *)this - 80));
    DeviceTexture = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x12Bu, 0LL);
      return DeviceTexture;
    }
    if ( *(_BYTE *)(*((_QWORD *)this + 26) + 136LL) )
    {
      DeviceTexture = CRenderTargetBitmap::GetDeviceTexture(
                        (CRenderTargetBitmap *)(*((_QWORD *)this + 26) + 88LL),
                        a2,
                        a3);
      if ( (DeviceTexture & 0x80000000) == 0 )
      {
        return DeviceTexture;
      }
    }
    else
    {
      *a3 = 0LL;
      DeviceTexture = -2003292412;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DeviceTexture, 0x12Du, 0LL);
    return DeviceTexture;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource>::GetImpl'::`2'::impl);
  v14 = 0LL;
  StockBlackBitmap = CComposition::GetStockBlackBitmap(v9);
  v11 = *(__int64 (__fastcall **)(struct IBitmapResource *, __int64 *))(*(_QWORD *)StockBlackBitmap + 64LL);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&v14);
  v12 = v11(StockBlackBitmap, &v14);
  DeviceTexture = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x134u, 0LL);
  }
  else
  {
    v13 = (*(__int64 (__fastcall **)(__int64, const struct RenderTargetInfo *, struct IDeviceTexture **))(*(_QWORD *)v14 + 96LL))(
            v14,
            a2,
            a3);
    DeviceTexture = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x136u, 0LL);
    }
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v14);
  return DeviceTexture;
}
