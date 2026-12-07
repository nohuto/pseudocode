/*
 * XREFs of LfsAllocateSpanningBuffer
 * Callers:
 *     LfsFindLogRecord
 * Callees:
 *     LfsReleaseLfcb
 */

PVOID __fastcall LfsAllocateSpanningBuffer(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  PVOID PoolWithTag; // rdi
  char i; // si
  struct _KTHREAD *CurrentThread; // r15
  char v7; // r14
  int v9; // eax
  int v10; // eax
  unsigned int NumberOfBytes; // [rsp+68h] [rbp+10h]

  NumberOfBytes = a2;
  v2 = *(_QWORD *)(a1 + 552);
  PoolWithTag = 0LL;
  for ( i = 0; ; i = 1 )
  {
    if ( a2 > 0x10000 )
    {
      if ( i )
      {
LABEL_26:
        ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
      }
LABEL_9:
      if ( PoolWithTag )
      {
        goto LABEL_10;
      }
      goto LABEL_17;
    }
    CurrentThread = KeGetCurrentThread();
    if ( CurrentThread != *(struct _KTHREAD **)(v2 + 16) )
    {
      v7 = 1;
      while ( 1 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(v2 + 32));
        if ( !*(_QWORD *)(v2 + 16) )
        {
          break;
        }
        if ( !i )
        {
          goto LABEL_8;
        }
        if ( v7 )
        {
          LfsReleaseLfcb(a1);
          v7 = 0;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(v2 + 32));
        KeWaitForSingleObject((PVOID)(v2 + 88), Executive, 0, 0, 0LL);
      }
      PoolWithTag = *(PVOID *)v2;
      *(_DWORD *)(v2 + 24) |= 1u;
      *(_QWORD *)(v2 + 16) = CurrentThread;
      KeClearEvent((PRKEVENT)(v2 + 88));
      if ( !v7 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 456), 1u);
      }
LABEL_8:
      ExReleaseFastMutex((PFAST_MUTEX)(v2 + 32));
      a2 = NumberOfBytes;
      goto LABEL_9;
    }
    v9 = *(_DWORD *)(v2 + 24);
    if ( (v9 & 1) == 0 )
    {
      PoolWithTag = *(PVOID *)v2;
      v10 = v9 | 1;
      goto LABEL_14;
    }
    if ( (v9 & 2) == 0 )
    {
      break;
    }
    if ( i )
    {
      goto LABEL_26;
    }
LABEL_17:
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, a2, 'PsfL');
LABEL_10:
    if ( PoolWithTag )
    {
      return PoolWithTag;
    }
    a2 = NumberOfBytes;
  }
  PoolWithTag = *(PVOID *)(v2 + 8);
  v10 = v9 | 2;
LABEL_14:
  *(_DWORD *)(v2 + 24) = v10;
  return PoolWithTag;
}
