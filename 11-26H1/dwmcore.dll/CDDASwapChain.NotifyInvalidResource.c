/*
 * XREFs of ?NotifyInvalidResource@CDDASwapChain@@UEAAXPEBVIDeviceResource@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyInvalid@?$CDeviceResourceT@V?$CMILCOMBaseT@VISwapChain@@VIDeviceResource@@VCMilObjectDeleter@@@@@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDDASwapChain::NotifyInvalidResource(unsigned __int64 this, const struct IDeviceResource *a2)
{
  (*(void (__fastcall **)(_QWORD, unsigned __int64))(**(_QWORD **)(this + 16) + 80LL))(
    *(_QWORD *)(this + 16),
    this & -(__int64)(this != 48));
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)(this + 16));
  CDeviceResourceT<CMILCOMBaseT<ISwapChain,IDeviceResource,CMilObjectDeleter>>::NotifyInvalid((_QWORD *)(this - 48));
}
