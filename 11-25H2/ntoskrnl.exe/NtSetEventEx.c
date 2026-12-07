/*
 * XREFs of NtSetEventEx
 * Callers:
 *     NtSetEvent
 * Callees:
 *     ExpSetCrossVmEvent
 *     KeAbIsValidUserModeLockAddress
 *     KeSetEvent
 *     KeSetEventBoostPriorityEx
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtSetEventEx(HANDLE ThreadId, PRTL_SRWLOCK Lock)
{
  __int64 v2; // r8
  __int64 v3; // r12
  KPROCESSOR_MODE PreviousMode; // r15
  __int64 v7; // rcx
  NTSTATUS v8; // eax
  NTSTATUS v9; // ebx
  _KEVENT *v10; // rdi
  int v11; // eax
  int Priority; // [rsp+34h] [rbp-44h] BYREF
  PVOID SystemArgument1; // [rsp+38h] [rbp-40h] BYREF
  PVOID v15; // [rsp+40h] [rbp-38h]
  __int64 v16; // [rsp+48h] [rbp-30h] BYREF
  int v17; // [rsp+98h] [rbp+20h] BYREF

  v3 = v2;
  v16 = 0LL;
  v17 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( Lock && PreviousMode )
  {
    v7 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)Lock < 0x7FFFFFFF0000LL )
    {
      v7 = (__int64)Lock;
    }
    *(_DWORD *)v7 = *(_DWORD *)v7;
  }
  SystemArgument1 = 0LL;
  v8 = ObReferenceObjectByHandle(ThreadId, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, &SystemArgument1, 0LL);
  v9 = v8;
  v10 = (_KEVENT *)SystemArgument1;
  v15 = SystemArgument1;
  if ( v8 < 0 )
  {
    if ( v8 == STATUS_OBJECT_TYPE_MISMATCH )
    {
      if ( ExCrossVmEventObjectType )
      {
        SystemArgument1 = 0LL;
        v9 = ObReferenceObjectByHandle(ThreadId, 2u, ExCrossVmEventObjectType, PreviousMode, &SystemArgument1, 0LL);
        v10 = (_KEVENT *)SystemArgument1;
        v15 = SystemArgument1;
        if ( v9 >= 0 )
        {
          v9 = ExpSetCrossVmEvent((__int64)SystemArgument1, (__int64)&v17);
        }
      }
    }
    v11 = v17;
  }
  else
  {
    if ( KeAbIsValidUserModeLockAddress(v3) )
    {
      Priority = KeGetCurrentThread()->Priority;
      v11 = KeSetEventBoostPriorityEx((volatile signed __int32 *)SystemArgument1, &v16, &Priority, v3, 0, 1);
    }
    else
    {
      v11 = KeSetEvent(v10, 1, 0);
    }
    v17 = v11;
  }
  if ( v9 >= 0 && Lock )
  {
    *(_DWORD *)&Lock->0 = v11;
  }
  if ( v10 )
  {
    ObfDereferenceObject(v10);
  }
  return v9;
}
