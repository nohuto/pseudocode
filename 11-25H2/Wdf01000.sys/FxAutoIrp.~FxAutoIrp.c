/*
 * XREFs of ??1FxAutoIrp@@QEAA@XZ
 * Callers:
 *     ??_GFxUsbIdleInfo@@QEAAPEAXI@Z
 *     ?PnpDeviceUsageNotification@FxPkgPnp@@IEAAJPEAVFxIrp@@@Z
 *     ?QueryForD3ColdInterface@FxPkgPnp@@QEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall FxAutoIrp::~FxAutoIrp(FxAutoIrp *this)
{
  _IRP *m_Irp; // rcx

  m_Irp = this->m_Irp;
  if ( m_Irp )
  {
    IoFreeIrp(m_Irp);
  }
}
