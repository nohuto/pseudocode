/*
 * XREFs of ?Invoke@FxDriverDeviceAdd@@QEAAJPEAUWDFDRIVER__@@PEAUWDFDEVICE_INIT@@@Z
 * Callers:
 *     ?AddDevice@FxDriver@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 * Callees:
 *     ?CallbackEnd@FxLockedCallback@@IEAAXE@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall FxDriverDeviceAdd::Invoke(FxDriverDeviceAdd *this, WDFDRIVER__ *Driver, WDFDEVICE_INIT *DeviceInit)
{
  FxCallbackLock *m_CallbackLock; // rcx
  int v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // ebx
  unsigned __int8 irql; // [rsp+30h] [rbp+8h] BYREF

  if ( !this->Method )
  {
    return 3221225473LL;
  }
  m_CallbackLock = this->m_CallbackLock;
  irql = 0;
  if ( m_CallbackLock )
  {
    m_CallbackLock->Lock(m_CallbackLock, &irql);
  }
  v7 = this->Method(Driver, DeviceInit);
  LOBYTE(v8) = irql;
  v9 = v7;
  FxLockedCallback::CallbackEnd(this, v8);
  return v9;
}
