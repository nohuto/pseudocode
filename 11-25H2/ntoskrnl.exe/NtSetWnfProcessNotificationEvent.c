/*
 * XREFs of NtSetWnfProcessNotificationEvent
 * Callers:
 *     <none>
 * Callees:
 *     ExpWnfCreateProcessContext
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtSetWnfProcessNotificationEvent(HANDLE NotificationEvent)
{
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *Process; // rcx
  __int64 v4; // rdi
  NTSTATUS v5; // ebx
  PVOID Object; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  Process = KeGetCurrentThread()->ApcState.Process;
  v4 = *(_QWORD *)&Process[3].BasePriority;
  v8 = v4;
  if ( !v4 )
  {
    v5 = ExpWnfCreateProcessContext((__int64)Process, &v8);
    if ( v5 < 0 )
    {
      goto LABEL_5;
    }
    v4 = v8;
  }
  Object = 0LL;
  v5 = ObReferenceObjectByHandle(NotificationEvent, 2u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
  if ( v5 >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 128), (signed __int64)Object, 0LL) )
    {
      ObfDereferenceObject(Object);
      v5 = STATUS_ALREADY_REGISTERED;
    }
    else
    {
      v5 = 0;
    }
  }
LABEL_5:
  KeLeaveCriticalRegion();
  return v5;
}
