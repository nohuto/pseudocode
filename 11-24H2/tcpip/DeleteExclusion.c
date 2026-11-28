/*
 * XREFs of DeleteExclusion @ 0x1400BD5A8
 * Callers:
 *     DeleteExclusionsByKey @ 0x140083910 (DeleteExclusionsByKey.c)
 *     DeleteExclusionByToken @ 0x1400BB22C (DeleteExclusionByToken.c)
 * Callees:
 *     IsEmptyAssignment @ 0x1400BE820 (IsEmptyAssignment.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 */

void __fastcall DeleteExclusion(_RTL_BITMAP *a1, unsigned __int16 *a2)
{
  ULONG v2; // edi
  unsigned int v4; // ebp
  unsigned int v5; // r14d
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r8
  ULONG v9; // ebx
  __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = a2[4];
  v4 = a2[5];
  memset(&LockHandle, 0, sizeof(LockHandle));
  ExFreePoolWithTag(a2, 0);
  v5 = (unsigned __int8)v2;
  v6 = *((_QWORD *)&a1[14].SizeOfBitMap + ((unsigned __int64)v2 >> 8));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6, &LockHandle);
  while ( *(_DWORD *)(v6 + 8) )
    ;
  while ( 1 )
  {
    if ( !*(_WORD *)(v6 + 16) )
    {
      v9 = 256 - v5;
      if ( v2 + 256 - v5 - 1 > v4 )
        v9 = v4 - v2 + 1;
LABEL_6:
      RtlClearBits(a1 + 13, v2, v9);
      goto LABEL_7;
    }
    v9 = 1;
    v10 = *(_QWORD *)(v6 + 24) + 32LL * v5;
    if ( !v10 || (unsigned __int8)IsEmptyAssignment(v10, v7, v8) )
      goto LABEL_6;
LABEL_7:
    v2 += v9;
    if ( v2 > v4 )
      break;
    v11 = (unsigned __int64)v2 >> 8;
    v5 = (unsigned __int8)v2;
    if ( v6 != *((_QWORD *)&a1[14].SizeOfBitMap + v11) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v6 = *((_QWORD *)&a1[14].SizeOfBitMap + v11);
      RtlAcquireWriteLock(v6, &LockHandle);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
