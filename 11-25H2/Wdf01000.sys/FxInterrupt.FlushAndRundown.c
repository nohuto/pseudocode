/*
 * XREFs of ?FlushAndRundown@FxInterrupt@@AEAAXXZ
 * Callers:
 *     ?Dispose@FxInterrupt@@UEAAEXZ
 * Callees:
 *     ?FlushAndRundownInternal@FxInterrupt@@AEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall FxInterrupt::FlushAndRundown(FxInterrupt *this)
{
  FxDeviceBase *m_DeviceBase; // rcx

  KeFlushQueuedDpcs();
  FxInterrupt::FlushAndRundownInternal(this);
  m_DeviceBase = this->m_DeviceBase;
  if ( m_DeviceBase )
  {
    this->m_DeviceBase = 0LL;
    m_DeviceBase->Release(
      m_DeviceBase,
      this,
      1578,
      "minkernel\\wdf\\framework\\shared\\irphandlers\\pnp\\interruptobject.cpp");
  }
  this->Release(
    this,
    FxInterrupt::_InterruptThunk,
    1584,
    "minkernel\\wdf\\framework\\shared\\irphandlers\\pnp\\interruptobject.cpp");
}
