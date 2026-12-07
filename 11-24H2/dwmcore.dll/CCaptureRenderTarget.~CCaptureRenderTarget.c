/*
 * XREFs of ??1CCaptureRenderTarget@@MEAA@XZ
 * Callers:
 *     ??1CVirtualMonitorCaptureRenderTarget@@MEAA@XZ
 *     ??_GCCaptureRenderTarget@@MEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@@std@@@std@@YAXPEAUDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@QEAU12@AEAV?$allocator@UDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@@0@@Z
 *     ??$_Destroy_range@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@YAXPEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAV12@AEAV?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@0@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCGdiSpriteBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1COffScreenRenderTarget@@MEAA@XZ
 *     ?_Tidy@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?ReleaseFlipResources@CCaptureRenderTarget@@IEAAXXZ
 *     ?RemoveCursorVisualListener@CComposition@@QEAAXPEAVCResource@@@Z
 *     ?RemoveRenderTarget@CCaptureController@@QEAAXPEAVCCaptureRenderTarget@@@Z
 *     ?ResetBuffers@CCaptureRenderTarget@@IEAAXXZ
 */

void __fastcall CCaptureRenderTarget::~CCaptureRenderTarget(CCaptureRenderTarget *this)
{
  CCaptureController *v2; // rcx
  void **v3; // rcx
  void **v4; // rcx
  CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair *v5; // rcx

  *(_QWORD *)this = &CCaptureRenderTarget::`vftable'{for `CNotificationResource'};
  *((_QWORD *)this + 10) = &CRemoteAppRenderTarget::`vftable'{for `IPixelFormat'};
  *((_QWORD *)this + 11) = &CIndirectSwapchainRenderTarget::`vftable'{for `IVisualTreeClient'};
  *((_QWORD *)this + 12) = &CCaptureRenderTarget::`vftable'{for `IRenderTarget'};
  *((_QWORD *)this + 337) = &CCaptureRenderTarget::`vftable';
  v2 = (CCaptureController *)*((_QWORD *)this + 340);
  *((_QWORD *)this + 340) = 0LL;
  if ( v2 )
  {
    CCaptureController::RemoveRenderTarget(v2, (CResource **)this);
  }
  CCaptureRenderTarget::ReleaseFlipResources(this);
  CCaptureRenderTarget::ResetBuffers((void ***)this);
  CComposition::RemoveCursorVisualListener((const __m128i **)g_pComposition, this);
  wil::com_ptr_t<CGdiSpriteBitmap,wil::err_returncode_policy>::~com_ptr_t<CGdiSpriteBitmap,wil::err_returncode_policy>((CResource **)this + 391);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 389);
  std::vector<CFragmentIterator::FragmentStackEntry>::_Tidy((__int64)this + 3080);
  v3 = (void **)*((_QWORD *)this + 382);
  if ( v3 )
  {
    std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>(
      v3,
      *((void ***)this + 383));
    std::_Deallocate<16,0>(
      *((_QWORD **)this + 382),
      (*((_QWORD *)this + 384) - *((_QWORD *)this + 382)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 382) = 0LL;
    *((_QWORD *)this + 383) = 0LL;
    *((_QWORD *)this + 384) = 0LL;
  }
  v4 = (void **)*((_QWORD *)this + 379);
  if ( v4 )
  {
    std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>(
      v4,
      *((void ***)this + 380));
    std::_Deallocate<16,0>(
      *((_QWORD **)this + 379),
      (*((_QWORD *)this + 381) - *((_QWORD *)this + 379)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 379) = 0LL;
    *((_QWORD *)this + 380) = 0LL;
    *((_QWORD *)this + 381) = 0LL;
  }
  std::vector<wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>>::_Tidy((__int64)this + 3008);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 375);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 374);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 373);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 372);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 370);
  v5 = (CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair *)*((_QWORD *)this + 366);
  if ( v5 )
  {
    std::_Destroy_range<std::allocator<CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair>>(
      v5,
      *((CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair **)this + 367));
    std::_Deallocate<16,0>(
      *((_QWORD **)this + 366),
      8 * ((__int64)(*((_QWORD *)this + 368) - *((_QWORD *)this + 366)) >> 3));
    *((_QWORD *)this + 366) = 0LL;
    *((_QWORD *)this + 367) = 0LL;
    *((_QWORD *)this + 368) = 0LL;
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 365);
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>((CD3DDevice **)this + 338);
  COffScreenRenderTarget::~COffScreenRenderTarget(this);
}
