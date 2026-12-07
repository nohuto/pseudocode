/*
 * XREFs of ?ReleaseRenderingResources@CCaptureRenderTarget@@IEAAXXZ
 * Callers:
 *     ?EnsureResources@CCaptureRenderTarget@@IEAAJPEAVCD3DDevice@@@Z
 *     ?NotifyInvalidResource@CCaptureRenderTarget@@UEAAXPEBVIDeviceResource@@@Z
 *     ?ProcessBindData@CVirtualMonitorCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VIRTUALMONITORCAPTURERENDERTARGET_BINDDATA@@@Z
 *     ?ProcessBoundsInMonitor@CVirtualMonitorCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VIRTUALMONITORCAPTURERENDERTARGET_BOUNDSINMONITOR@@@Z
 *     ?ProcessSetAdapterLUID@CCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CAPTURERENDERTARGET_SETADAPTERLUID@@@Z
 *     ?ReleaseFlipResources@CCaptureRenderTarget@@IEAAXXZ
 *     ?ResetBuffers@CCaptureRenderTarget@@IEAAXXZ
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@@std@@@std@@YAXPEAUDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@QEAU12@AEAV?$allocator@UDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@@0@@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ?clear@?$vector@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCaptureRenderTarget::ReleaseRenderingResources(void ***this)
{
  CDxHandleBitmapRealization **v2; // rcx
  CDxHandleBitmapRealization **v3; // rdx
  void **v4; // rcx
  CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair *v5; // rcx
  CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair *v6; // rdx
  unsigned int v7; // edi
  __int64 v8; // r8

  ((void (__fastcall *)(void ***))(*this)[33])(this);
  std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::clear(this + 382);
  if ( this[373] )
  {
    v7 = 0;
    if ( this[377] - this[376] )
    {
      v8 = 0LL;
      do
      {
        (*((void (__fastcall **)(void **, void *))*this[373] + 7))(this[373], this[379][v8]);
        v8 = ++v7;
      }
      while ( v7 < (unsigned __int64)(this[377] - this[376]) );
    }
  }
  v2 = (CDxHandleBitmapRealization **)this[376];
  v3 = (CDxHandleBitmapRealization **)this[377];
  if ( v2 != v3 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>>>(v2, v3);
    this[377] = this[376];
  }
  v4 = this[366];
  if ( 0xAAAAAAAAAAAAAAABuLL * (this[367] - v4) )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v4[1] + 80LL))(
      v4[1],
      (unsigned __int64)(this + 337) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    v5 = (CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair *)this[366];
    v6 = (CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair *)this[367];
    if ( v5 != v6 )
    {
      std::_Destroy_range<std::allocator<CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair>>(v5, v6);
      this[367] = this[366];
    }
  }
  *((_DWORD *)this + 738) = -1;
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 370);
  this[371] = 0LL;
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)this + 338);
}
