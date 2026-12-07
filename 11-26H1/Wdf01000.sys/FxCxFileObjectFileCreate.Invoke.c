/*
 * XREFs of ?Invoke@FxCxFileObjectFileCreate@@QEAAEPEAUWDFDEVICE__@@PEAUWDFREQUEST__@@PEAUWDFFILEOBJECT__@@@Z
 * Callers:
 *     ?OnCreate@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 * Callees:
 *     ?CallbackEnd@FxLockedCallback@@IEAAXE@Z
 *     _guard_dispatch_icall
 */

unsigned __int8 __fastcall FxCxFileObjectFileCreate::Invoke(
        FxCxFileObjectFileCreate *this,
        WDFDEVICE__ *Device,
        WDFREQUEST__ *Request,
        WDFFILEOBJECT__ *FileObject)
{
  unsigned __int8 v4; // bl
  FxCallbackLock *m_CallbackLock; // rcx
  unsigned __int8 v10; // al
  __int64 v11; // rdx
  unsigned __int8 irql; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  if ( this->Method )
  {
    m_CallbackLock = this->m_CallbackLock;
    irql = 0;
    if ( m_CallbackLock )
    {
      m_CallbackLock->Lock(m_CallbackLock, &irql);
    }
    v10 = this->Method(Device, Request, FileObject);
    LOBYTE(v11) = irql;
    v4 = v10;
    FxLockedCallback::CallbackEnd(this, v11);
  }
  return v4;
}
