/*
 * XREFs of ?InterruptDisableInvokeCallback@FxInterrupt@@AEAAJXZ
 * Callers:
 *     ?_InterruptDisableThunk@FxInterrupt@@CAEPEAX@Z
 * Callees:
 *     ?AcquireLock@FxInterrupt@@QEAAXXZ
 *     ?ReleaseLock@FxInterrupt@@QEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall FxInterrupt::InterruptDisableInvokeCallback(FxInterrupt *this)
{
  WDFINTERRUPT__ *v1; // rdi
  FxDeviceBase *v3; // rdx
  unsigned __int16 v4; // ax
  WDFDEVICE__ *v5; // rdx
  unsigned int v6; // edi
  FxDeviceBase *m_DeviceBase; // rdx
  unsigned __int16 m_ObjectSize; // ax
  WDFDEVICE__ *v10; // rdx

  v1 = (WDFINTERRUPT__ *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
  if ( this->m_PassiveHandling )
  {
    FxInterrupt::AcquireLock(this);
    m_DeviceBase = this->m_DeviceBase;
    m_ObjectSize = m_DeviceBase->m_ObjectSize;
    v10 = (WDFDEVICE__ *)((unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !m_ObjectSize )
    {
      v10 = 0LL;
    }
    if ( !this->m_ObjectSize )
    {
      v1 = 0LL;
    }
    v6 = this->m_EvtInterruptDisable(v1, v10);
    FxInterrupt::ReleaseLock(this);
  }
  else
  {
    v3 = this->m_DeviceBase;
    v4 = v3->m_ObjectSize;
    v5 = (WDFDEVICE__ *)((unsigned __int64)v3 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v4 )
    {
      v5 = 0LL;
    }
    if ( !this->m_ObjectSize )
    {
      v1 = 0LL;
    }
    return (unsigned int)this->m_EvtInterruptDisable(v1, v5);
  }
  return v6;
}
