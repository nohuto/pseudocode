/*
 * XREFs of ??1CCaptureRenderTarget@@MEAA@XZ
 * Callers:
 *     ??_GCCaptureRenderTarget@@MEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@@std@@@std@@YAXPEAUDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@QEAU12@AEAV?$allocator@UDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@@0@@Z
 *     ??$_Destroy_range@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@YAXPEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAV12@AEAV?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@0@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDDARenderTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1COffScreenRenderTarget@@MEAA@XZ
 *     ?_Tidy@?$vector@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?ReleaseFlipResources@CCaptureRenderTarget@@IEAAXXZ
 *     ?RemoveCursorVisualListener@CComposition@@QEAAXPEAVCResource@@@Z
 *     ?RemoveRenderTarget@CCaptureController@@QEAAXPEAVCCaptureRenderTarget@@@Z
 *     ?ResetBuffers@CCaptureRenderTarget@@IEAAXXZ
 */

void __fastcall CCaptureRenderTarget::~CCaptureRenderTarget(CCaptureRenderTarget *this)
{
  CCaptureController *v2; // rcx
  void *v3; // rcx
  void **v4; // rcx
  void **v5; // rcx
  CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair *v6; // rcx

  *(_QWORD *)this = &CCaptureRenderTarget::`vftable'{for `CNotificationResource'};
  *((_QWORD *)this + 10) = &CRemoteAppRenderTarget::`vftable'{for `IPixelFormat'};
  *((_QWORD *)this + 11) = &CIndirectSwapchainRenderTarget::`vftable'{for `IVisualTreeClient'};
  *((_QWORD *)this + 12) = &CCaptureRenderTarget::`vftable'{for `IRenderTarget'};
  *((_QWORD *)this + 296) = &CCaptureRenderTarget::`vftable';
  v2 = (CCaptureController *)*((_QWORD *)this + 299);
  *((_QWORD *)this + 299) = 0LL;
  if ( v2 )
  {
    CCaptureController::RemoveRenderTarget(v2, this);
  }
  CCaptureRenderTarget::ReleaseFlipResources(this);
  CCaptureRenderTarget::ResetBuffers((void ***)this);
  if ( *((_BYTE *)this + 2576) )
  {
    CComposition::RemoveCursorVisualListener((const __m128i **)g_pComposition, this);
    *((_BYTE *)this + 2576) = 0;
  }
  wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::~com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>((CResource **)this + 353);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 350);
  v3 = (void *)*((_QWORD *)this + 346);
  if ( v3 )
  {
    std::_Deallocate<16>(v3, (*((_QWORD *)this + 348) - (_QWORD)v3) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 346) = 0LL;
    *((_QWORD *)this + 347) = 0LL;
    *((_QWORD *)this + 348) = 0LL;
  }
  v4 = (void **)*((_QWORD *)this + 343);
  if ( v4 )
  {
    std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>(
      v4,
      *((void ***)this + 344));
    std::_Deallocate<16>(
      *((void **)this + 343),
      (*((_QWORD *)this + 345) - *((_QWORD *)this + 343)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 343) = 0LL;
    *((_QWORD *)this + 344) = 0LL;
    *((_QWORD *)this + 345) = 0LL;
  }
  v5 = (void **)*((_QWORD *)this + 340);
  if ( v5 )
  {
    std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>(
      v5,
      *((void ***)this + 341));
    std::_Deallocate<16>(
      *((void **)this + 340),
      (*((_QWORD *)this + 342) - *((_QWORD *)this + 340)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 340) = 0LL;
    *((_QWORD *)this + 341) = 0LL;
    *((_QWORD *)this + 342) = 0LL;
  }
  std::vector<wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>>::_Tidy((__int64)this + 2696);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 336);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 335);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 334);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 333);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 331);
  v6 = (CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair *)*((_QWORD *)this + 327);
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair>>(
      v6,
      *((CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair **)this + 328));
    std::_Deallocate<16>(
      *((void **)this + 327),
      8 * ((__int64)(*((_QWORD *)this + 329) - *((_QWORD *)this + 327)) >> 3));
    *((_QWORD *)this + 327) = 0LL;
    *((_QWORD *)this + 328) = 0LL;
    *((_QWORD *)this + 329) = 0LL;
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 326);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 325);
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>((CD3DDevice **)this + 297);
  COffScreenRenderTarget::~COffScreenRenderTarget(this);
}
