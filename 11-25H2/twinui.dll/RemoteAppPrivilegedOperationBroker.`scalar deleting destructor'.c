/*
 * XREFs of ??_GRemoteAppPrivilegedOperationBroker@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1RemoteAppPrivilegedOperationBroker@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

RemoteAppPrivilegedOperationBroker *__fastcall RemoteAppPrivilegedOperationBroker::`scalar deleting destructor'(
        RemoteAppPrivilegedOperationBroker *this,
        char a2)
{
  RemoteAppPrivilegedOperationBroker::~RemoteAppPrivilegedOperationBroker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
