/*
 * XREFs of BasepTrackDataFileHandle @ 0x18012C5C4
 * Callers:
 *     BasepLoadLibraryAsDataFileInternal @ 0x18004E930 (BasepLoadLibraryAsDataFileInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepTrackDataFileHandle(__int64 a1, __int64 a2)
{
  PVOID Heap; // rax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  unsigned int i; // edi
  PVOID v8; // rax
  __int64 v9; // rdx

  RtlAcquireSRWLockExclusive(&BaseDataFileHandleTableLock);
  Heap = BaseDataFileHandleTable;
  if ( BaseDataFileHandleTable )
  {
    v6 = BaseDataFileHandleTableElementCount;
  }
  else
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
    if ( !Heap )
      goto LABEL_3;
    v6 = 64;
    BaseDataFileHandleTable = Heap;
    BaseDataFileHandleTableElementCount = 64;
  }
  v5 = 0;
  for ( i = 0; i < v6; ++i )
  {
    if ( !*((_QWORD *)Heap + 2 * i) )
    {
      *((_QWORD *)Heap + 2 * i) = a1;
      *((_QWORD *)Heap + 2 * i + 1) = a2;
      goto LABEL_13;
    }
  }
  v8 = RtlReAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, BaseDataFileHandleTable, 16LL * (v6 + 64));
  if ( v8 )
  {
    BaseDataFileHandleTableElementCount += 64;
    v9 = 2LL * i;
    BaseDataFileHandleTable = v8;
    *((_QWORD *)v8 + v9) = a1;
    *((_QWORD *)v8 + v9 + 1) = a2;
    goto LABEL_13;
  }
LABEL_3:
  v5 = -1073741801;
LABEL_13:
  RtlReleaseSRWLockExclusive(&BaseDataFileHandleTableLock);
  return v5;
}
