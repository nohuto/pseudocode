/*
 * XREFs of ??1CLegacyRenderTarget@@MEAA@XZ
 * Callers:
 *     ??1CLegacyStereoRenderTarget@@UEAA@XZ
 *     ??_GCLegacyRenderTarget@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDDARenderTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$CTargetDirtyBase@$07@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CFSVPProvider@@QEAA@XZ
 *     ??1COverlayContext@@QEAA@XZ
 *     ??1CRenderTarget@@MEAA@XZ
 *     ?ReleaseSwapChain@CLegacyRenderTarget@@UEAAXXZ
 */

void __fastcall CLegacyRenderTarget::~CLegacyRenderTarget(CLegacyRenderTarget *this, __int64 a2)
{
  CLegacyRenderTarget *v3; // rcx

  *(_QWORD *)this = &CLegacyRenderTarget::`vftable'{for `CNotificationResource'};
  *((_QWORD *)this + 10) = &CLegacyRenderTarget::`vftable'{for `IPixelFormat's `CRenderTarget'};
  *((_QWORD *)this + 11) = &CLegacyStereoRenderTarget::`vftable'{for `IVisualTreeClient'};
  *((_QWORD *)this + 12) = &CLegacyStereoRenderTarget::`vftable'{for `IRenderTarget's `CRenderTarget'};
  v3 = (CLegacyRenderTarget *)((char *)this + 160);
  *(_QWORD *)v3 = &CLegacyRenderTarget::`vftable'{for `IPixelFormat's `IOverlayMonitorTarget'};
  *((_QWORD *)this + 21) = &CLegacyStereoRenderTarget::`vftable'{for `IRenderTarget's `IOverlayMonitorTarget'};
  *((_QWORD *)this + 22) = &CLegacyStereoRenderTarget::`vftable';
  CLegacyRenderTarget::ReleaseSwapChain(v3, a2);
  CFSVPProvider::~CFSVPProvider((CLegacyRenderTarget *)((char *)this + 32640));
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 4079);
  CTargetDirtyBase<8>::~CTargetDirtyBase<8>((__int64)this + 30440);
  COverlayContext::~COverlayContext((CLegacyRenderTarget *)((char *)this + 216));
  wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::~com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>((CResource **)this + 26);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 25);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 24);
  wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::~com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>((CResource **)this + 23);
  CRenderTarget::~CRenderTarget(this);
}
