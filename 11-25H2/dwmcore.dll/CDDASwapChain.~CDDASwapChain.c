/*
 * XREFs of ??1CDDASwapChain@@MEAA@XZ
 * Callers:
 *     ??_ECDDASwapChain@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$CDeviceResourceT@V?$CMILCOMBaseT@VISwapChain@@VIDeviceResource@@VCMilObjectDeleter@@@@@@MEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDDASwapChain::~CDDASwapChain(CDDASwapChain *this)
{
  _QWORD *v2; // rdx
  __int64 v3; // rcx

  *(_QWORD *)this = &CDDASwapChain::`vftable'{for `IDeviceResource'};
  v2 = (_QWORD *)((char *)this + 48);
  *((_QWORD *)this + 1) = &CDDASwapChain::`vftable'{for `IPixelFormat'};
  v3 = *((_QWORD *)this + 8);
  *v2 = &CDDASwapChain::`vftable';
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 80LL))(v3);
  }
  FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)this + 14);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 8);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 7);
  CDeviceResourceT<CMILCOMBaseT<ISwapChain,IDeviceResource,CMilObjectDeleter>>::~CDeviceResourceT<CMILCOMBaseT<ISwapChain,IDeviceResource,CMilObjectDeleter>>(this);
}
