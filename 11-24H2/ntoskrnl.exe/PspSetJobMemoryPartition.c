/*
 * XREFs of PspSetJobMemoryPartition
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     ObfReferenceObjectWithTag
 *     PsAssignProcessToJobObject
 *     PsDereferencePartition
 *     PsIsServerSilo
 *     PspConvertJobToMixed
 *     PsReferencePartitionByHandle
 *     SmCreatePartition
 *     SmPartitionJobPaired
 */

__int64 __fastcall PspSetJobMemoryPartition(_EJOB *a1, char a2, __int64 a3)
{
  ULONG_PTR v4; // rax
  char v5; // r14
  int Partition; // ebx
  __int64 v7; // rcx
  PVOID v8; // rdi
  PVOID Object; // [rsp+68h] [rbp+20h] BYREF

  Object = 0LL;
  v4 = a3;
  LOBYTE(a3) = a2;
  v5 = 0;
  Partition = PsReferencePartitionByHandle(v4, 1LL, a3, 'bJsP', &Object);
  if ( Partition < 0 )
  {
    goto LABEL_14;
  }
  if ( _interlockedbittestandset((volatile signed __int32 *)Object + 34, 0) )
  {
    Partition = -1073741637;
LABEL_14:
    v8 = Object;
    goto LABEL_15;
  }
  v5 = 1;
  ExAcquireResourceExclusiveLite(&a1->JobLock, 1u);
  if ( PsIsServerSilo((__int64)a1)
    || a1->PartitionObject
    || a1->ChildJobListHead.Flink != &a1->ChildJobListHead
    || a1->ActiveProcesses )
  {
    Partition = -1073741637;
    goto LABEL_13;
  }
  Partition = PspConvertJobToMixed(v7, 1);
  if ( Partition < 0 )
  {
LABEL_13:
    ExReleaseResourceLite(&a1->JobLock);
    goto LABEL_14;
  }
  a1->PartitionObject = (void *)-1LL;
  ExReleaseResourceLite(&a1->JobLock);
  v8 = Object;
  Partition = SmCreatePartition((__int64)Object);
  if ( Partition >= 0 )
  {
    Partition = PsAssignProcessToJobObject(a1, *((PEPROCESS *)v8 + 15), 0LL);
    if ( Partition >= 0 )
    {
      ObfReferenceObjectWithTag(v8, 'bJsP');
      ExAcquireResourceExclusiveLite(&a1->JobLock, 1u);
      a1->PartitionObject = v8;
      a1->PartitionOwnerJob = a1;
      ExReleaseResourceLite(&a1->JobLock);
      SmPartitionJobPaired((__int64)v8, (__int64)a1);
      v5 = 0;
      Partition = 0;
    }
  }
LABEL_15:
  if ( v8 )
  {
    if ( a1->PartitionObject == (void *)-1LL )
    {
      a1->PartitionObject = 0LL;
    }
    if ( v5 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)v8 + 34, 0);
      v8 = Object;
    }
    PsDereferencePartition((__int64)v8);
  }
  return (unsigned int)Partition;
}
