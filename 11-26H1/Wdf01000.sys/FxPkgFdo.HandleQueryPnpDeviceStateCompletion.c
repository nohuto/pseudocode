/*
 * XREFs of ?HandleQueryPnpDeviceStateCompletion@FxPkgFdo@@AEAAXPEAVFxIrp@@@Z
 * Callers:
 *     ?_PnpQueryPnpDeviceState@FxPkgFdo@@CAJPEAVFxPkgPnp@@PEAVFxIrp@@@Z
 * Callees:
 *     ?HandleQueryPnpDeviceState@FxPkgPnp@@IEAAKK@Z
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_qqdq
 */

void __fastcall FxPkgFdo::HandleQueryPnpDeviceStateCompletion(FxPkgFdo *this, FxIrp *Irp)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  unsigned int PnpDeviceState; // r8d
  FxDeviceBase *m_DeviceBase; // rax
  const void *_a3; // rdx
  bool v8; // zf
  _DEVICE_OBJECT *_a4; // rax
  _FX_DRIVER_GLOBALS *v10; // rcx

  m_Globals = this->m_Globals;
  if ( m_Globals->FxVerboseOn )
  {
    WPP_IFR_SF_(m_Globals, 5u, 0xCu, 0x13u, WPP_fxpkgfdo_cpp_Traceguids);
  }
  PnpDeviceState = FxPkgPnp::HandleQueryPnpDeviceState(this, Irp->m_Irp->IoStatus.Information);
  Irp->m_Irp->IoStatus.Information = PnpDeviceState;
  m_DeviceBase = this->m_DeviceBase;
  _a3 = (const void *)((unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL);
  v8 = m_DeviceBase->m_ObjectSize == 0;
  _a4 = m_DeviceBase->m_DeviceObject.m_DeviceObject;
  if ( v8 )
  {
    _a3 = 0LL;
  }
  WPP_IFR_SF_qqdq(
    this->m_Globals,
    (unsigned __int8)_a3,
    PnpDeviceState,
    0x14u,
    WPP_fxpkgfdo_cpp_Traceguids,
    _a3,
    _a4,
    PnpDeviceState,
    Irp->m_Irp);
  v10 = this->m_Globals;
  if ( v10->FxVerboseOn )
  {
    WPP_IFR_SF_(v10, 5u, 0xCu, 0x15u, WPP_fxpkgfdo_cpp_Traceguids);
  }
}
