/*
 * XREFs of NtAlpcCreatePortSection
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpCreateSection
 *     AlpcpDeleteBlob
 *     AlpcpDereferenceBlobEx
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtAlpcCreatePortSection(
        HANDLE PortHandle,
        ULONG Flags,
        HANDLE SectionHandle,
        SIZE_T SectionSize,
        PALPC_HANDLE AlpcSectionHandle,
        PSIZE_T ActualSectionSize)
{
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // r14
  char v11; // di
  __int64 v12; // rdx
  __int64 v13; // rcx
  KPROCESSOR_MODE v14; // r9
  NTSTATUS v15; // ebx
  HANDLE v16; // r9
  PVOID v17; // rsi
  ULONG_PTR v18; // rdi
  ULONG_PTR BugCheckParameter2; // [rsp+30h] [rbp-18h] BYREF
  PVOID SiloContext; // [rsp+38h] [rbp-10h] BYREF

  BugCheckParameter2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( (Flags & 0xFFFBFFFF) != 0 )
  {
    goto LABEL_17;
  }
  if ( (Flags & 0x40000) == 0 )
  {
    v11 = 0;
    goto LABEL_5;
  }
  if ( SectionHandle )
  {
LABEL_17:
    v15 = STATUS_INVALID_PARAMETER;
    goto LABEL_15;
  }
  v11 = 1;
LABEL_5:
  if ( PreviousMode )
  {
    v12 = 0x7FFFFFFF0000LL;
    v13 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)AlpcSectionHandle < 0x7FFFFFFF0000LL )
    {
      v13 = (__int64)AlpcSectionHandle;
    }
    *(_QWORD *)v13 = *(_QWORD *)v13;
    if ( (unsigned __int64)ActualSectionSize < 0x7FFFFFFF0000LL )
    {
      v12 = (__int64)ActualSectionSize;
    }
    *(_QWORD *)v12 = *(_QWORD *)v12;
  }
  v14 = KeGetCurrentThread()->PreviousMode;
  SiloContext = 0LL;
  v15 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, v14, &SiloContext, 0LL);
  if ( v15 >= 0 )
  {
    v16 = SectionHandle;
    v17 = SiloContext;
    v15 = AlpcpCreateSection((char *)SiloContext, v11, 1, v16, (PVOID)SectionSize, &BugCheckParameter2);
    if ( v15 >= 0 )
    {
      v18 = BugCheckParameter2;
      *AlpcSectionHandle = *(HANDLE *)(BugCheckParameter2 + 24);
      *ActualSectionSize = *(_QWORD *)(v18 + 8);
      AlpcpDereferenceBlobEx(v18, 1);
    }
    ObfDereferenceObject(v17);
  }
LABEL_15:
  KeLeaveCriticalRegion();
  return v15;
}
