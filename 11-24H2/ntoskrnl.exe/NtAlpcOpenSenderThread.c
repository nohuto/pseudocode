/*
 * XREFs of NtAlpcOpenSenderThread
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpLookupMessage
 *     AlpcpProbeAndCaptureMessageHeader
 *     AlpcpUnlockMessage
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsOpenThread
 *     PsReferenceSiloContext
 *     RtlCopyVolatileMemory
 */

NTSTATUS NtAlpcOpenSenderThread(
        PHANDLE ThreadHandle,
        HANDLE PortHandle,
        PPORT_MESSAGE PortMessage,
        ULONG Flags,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes)
{
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // r15
  NTSTATUS v11; // ebx
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v14; // rcx
  PVOID v15; // rdi
  ULONG_PTR v16; // rbx
  _QWORD *v17; // rsi
  __int64 v18; // rax
  PVOID Object; // [rsp+30h] [rbp-78h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-70h] BYREF
  void *v22; // [rsp+40h] [rbp-68h] BYREF
  __int128 v23; // [rsp+48h] [rbp-60h] BYREF
  __int128 v24; // [rsp+58h] [rbp-50h]
  unsigned __int64 ClientViewSize; // [rsp+68h] [rbp-40h]
  OBJECT_ATTRIBUTES Destination; // [rsp+70h] [rbp-38h] BYREF

  v23 = 0LL;
  v24 = 0LL;
  ClientViewSize = 0LL;
  memset(&Destination, 0, 44);
  v22 = 0LL;
  BugCheckParameter2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v11 = ObReferenceObjectByHandle(PortHandle, 0x20000u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
  if ( v11 >= 0 )
  {
    if ( PreviousMode )
    {
      v13 = 0x7FFFFFFF0000LL;
      v14 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)ThreadHandle < 0x7FFFFFFF0000LL )
      {
        v14 = (__int64)ThreadHandle;
      }
      *(_QWORD *)v14 = *(_QWORD *)v14;
      AlpcpProbeAndCaptureMessageHeader((unsigned __int64)PortMessage, &v23, Flags);
      if ( (unsigned __int64)ObjectAttributes < 0x7FFFFFFF0000LL )
      {
        v13 = (__int64)ObjectAttributes;
      }
      RtlCopyVolatileMemory(&Destination, (const volatile void *)v13, 0x30uLL);
    }
    else
    {
      v23 = *(_OWORD *)&PortMessage->u1.s1.DataLength;
      v24 = *(__int128 *)((char *)&PortMessage->8 + 8);
      ClientViewSize = PortMessage->ClientViewSize;
      Destination = *ObjectAttributes;
    }
    v15 = Object;
    v11 = AlpcpLookupMessage((__int64)Object, SDWORD2(v24), ClientViewSize, v12, &BugCheckParameter2);
    if ( v11 < 0 )
    {
      ObfDereferenceObject(v15);
    }
    else
    {
      v16 = BugCheckParameter2;
      if ( (*(_DWORD *)(BugCheckParameter2 + 40) & 0x80u) != 0 )
      {
        AlpcpUnlockMessage(BugCheckParameter2);
        ObfDereferenceObject(v15);
        v11 = STATUS_REQUEST_CANCELED;
      }
      else
      {
        v17 = *(_QWORD **)(BugCheckParameter2 + 32);
        if ( !v17 )
        {
          goto LABEL_18;
        }
        v18 = v17[161] - *((_QWORD *)&v23 + 1);
        if ( !v18 )
        {
          v18 = v17[162] - v24;
        }
        if ( v18 )
        {
LABEL_18:
          AlpcpUnlockMessage(BugCheckParameter2);
          ObfDereferenceObject(v15);
          v11 = STATUS_ACCESS_DENIED;
        }
        else
        {
          PsReferenceSiloContext(*(PVOID *)(BugCheckParameter2 + 32));
          AlpcpUnlockMessage(v16);
          v11 = PsOpenThread(
                  (unsigned __int64)&v22,
                  DesiredAccess,
                  (__int64)&Destination,
                  (__int128 *)((char *)&v23 + 8),
                  0,
                  PreviousMode);
          ObfDereferenceObject(v17);
          ObfDereferenceObject(v15);
          if ( v11 >= 0 )
          {
            *ThreadHandle = v22;
          }
        }
      }
    }
  }
  KeLeaveCriticalRegion();
  return v11;
}
