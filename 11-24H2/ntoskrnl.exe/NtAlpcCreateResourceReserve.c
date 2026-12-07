/*
 * XREFs of NtAlpcCreateResourceReserve
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpCreateReserve
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtAlpcCreateResourceReserve(HANDLE PortHandle, ULONG Flags, SIZE_T MessageSize, PULONG ResourceId)
{
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // r9
  NTSTATUS v9; // ebx
  SIZE_T v10; // rdx
  PVOID v11; // rdi
  __int64 v13; // rcx
  PVOID SiloContext; // [rsp+30h] [rbp-18h] BYREF
  __int64 v15; // [rsp+38h] [rbp-10h] BYREF

  v15 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( Flags )
  {
    v9 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode )
    {
      v13 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)ResourceId < 0x7FFFFFFF0000LL )
      {
        v13 = (__int64)ResourceId;
      }
      *(_DWORD *)v13 = *(_DWORD *)v13;
    }
    SiloContext = 0LL;
    v9 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, PreviousMode, &SiloContext, 0LL);
    if ( v9 >= 0 )
    {
      v10 = MessageSize;
      v11 = SiloContext;
      v9 = AlpcpCreateReserve((signed __int64 *)SiloContext, v10, &v15);
      if ( v9 >= 0 )
      {
        *ResourceId = v15 | 0x80000000;
      }
      ObfDereferenceObject(v11);
    }
  }
  KeLeaveCriticalRegion();
  return v9;
}
