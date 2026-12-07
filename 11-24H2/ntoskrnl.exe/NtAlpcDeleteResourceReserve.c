/*
 * XREFs of NtAlpcDeleteResourceReserve
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpDeleteBlob
 *     AlpcpDereferenceBlobEx
 *     AlpcReferenceBlobByHandle
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtAlpcDeleteResourceReserve(HANDLE PortHandle, ULONG Flags, ULONG ResourceId)
{
  struct _KTHREAD *CurrentThread; // rax
  int v5; // ebx
  PVOID v6; // rsi
  _QWORD *v7; // rax
  ULONG_PTR v8; // rdi
  PVOID Object; // [rsp+58h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( Flags || (ResourceId & 0x80000000) == 0 )
  {
    v5 = -1073741811;
  }
  else
  {
    Object = 0LL;
    v5 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, KeGetCurrentThread()->PreviousMode, &Object, 0LL);
    if ( v5 >= 0 )
    {
      v6 = Object;
      v7 = (_QWORD *)AlpcReferenceBlobByHandle(
                       (_QWORD *)(*((_QWORD *)Object + 2) + 40LL),
                       ResourceId & 0x7FFFFFFF,
                       AlpcReserveType);
      v8 = (ULONG_PTR)v7;
      if ( v7 )
      {
        if ( AlpcpDeleteBlob(v7) )
        {
          AlpcpDereferenceBlobEx(v8, 1);
        }
        else
        {
          v5 = -1073741738;
        }
        AlpcpDereferenceBlobEx(v8, 1);
      }
      else
      {
        v5 = -1073741816;
      }
      ObfDereferenceObject(v6);
    }
  }
  KeLeaveCriticalRegion();
  return v5;
}
