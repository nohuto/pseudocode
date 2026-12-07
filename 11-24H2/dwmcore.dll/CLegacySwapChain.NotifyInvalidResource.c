/*
 * XREFs of ?NotifyInvalidResource@CLegacySwapChain@@UEAAXPEBVIDeviceResource@@@Z
 * Callers:
 *     ?NotifyInvalidResource@CConversionSwapChain@@UEAAXPEBVIDeviceResource@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?clear@?$_Hash@V?$_Umap_traits@IVCFlipAwayFence@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIVCFlipAwayFence@@@std@@@3@$0A@@std@@@std@@QEAAXXZ
 *     ?NotifyInvalid@?$CDeviceResourceT@VIRenderTargetBitmap@@@@QEAAXXZ
 *     ?ReleaseComputeScribbleResources@CScribbleSwapChain@@IEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLegacySwapChain::NotifyInvalidResource(CLegacySwapChain *this, const struct IDeviceResource *a2)
{
  CDxHandleBitmapRealization **v2; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CDxHandleBitmapRealization **)((char *)this - 280);
  v4 = (__int64)this - 280;
  if ( this != (CLegacySwapChain *)280 )
  {
    (*((void (__fastcall **)(char *, const struct IDeviceResource *))*v2 + 1))((char *)this - 280, a2);
  }
  CScribbleSwapChain::ReleaseComputeScribbleResources(v2);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 1);
  (*((void (__fastcall **)(CDxHandleBitmapRealization **))*v2 + 8))(v2);
  std::_Hash<std::_Umap_traits<unsigned int,CFlipAwayFence,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,CFlipAwayFence>>,0>>::clear((_QWORD *)this + 18);
  CDeviceResourceT<IRenderTargetBitmap>::NotifyInvalid((_QWORD *)this - 32);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v4);
}
