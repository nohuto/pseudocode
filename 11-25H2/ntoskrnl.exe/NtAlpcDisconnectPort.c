/*
 * XREFs of NtAlpcDisconnectPort
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpDisconnectPort
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtAlpcDisconnectPort(HANDLE PortHandle, ULONG Flags)
{
  struct _KTHREAD *CurrentThread; // rax
  char v3; // di
  NTSTATUS v4; // ebx
  PVOID Object; // [rsp+50h] [rbp+18h] BYREF

  CurrentThread = KeGetCurrentThread();
  v3 = Flags;
  --CurrentThread->KernelApcDisable;
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    v4 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    Object = 0LL;
    v4 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, KeGetCurrentThread()->PreviousMode, &Object, 0LL);
    if ( v4 >= 0 )
    {
      v4 = AlpcpDisconnectPort((char *)Object, v3);
      ObfDereferenceObject(Object);
    }
  }
  KeLeaveCriticalRegion();
  return v4;
}
