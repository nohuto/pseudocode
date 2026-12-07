/*
 * XREFs of MiStoreCheckCompleteWriteBatch
 * Callers:
 *     MiModifiedPageWriter
 *     MiWriteComplete
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     MiReleaseSpinLockExclusive
 *     MiStoreDrainWriteSupports
 *     RtlpInterlockedFlushSList
 */

void __fastcall MiStoreCheckCompleteWriteBatch(__int64 a1)
{
  _DWORD *v2; // r14
  KIRQL v3; // r15
  unsigned int v4; // edi
  __int64 v5; // rbp
  _SLIST_HEADER *v6; // rcx
  PSLIST_ENTRY v7; // rsi
  PSLIST_ENTRY v8; // rcx

  if ( *(_DWORD *)(a1 + 1204) != -1 && !*(_DWORD *)(a1 + 1228) )
  {
    v2 = (_DWORD *)(a1 + 1704);
    v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1704));
    if ( !*(_DWORD *)(a1 + 1356) )
    {
      v4 = 0;
      v5 = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 24LL);
      if ( *(_DWORD *)(v5 + 2004) )
      {
        do
        {
          v6 = (_SLIST_HEADER *)(*(_QWORD *)(v5 + 1296) + 16LL * v4);
          if ( LOWORD(v6->Alignment) )
          {
            v7 = RtlpInterlockedFlushSList(v6);
            while ( v7 )
            {
              v8 = v7;
              v7 = v7->Next;
              ExFreePoolWithTag(v8, 0);
            }
          }
          ++v4;
        }
        while ( v4 < *(_DWORD *)(v5 + 2004) );
      }
    }
    MiReleaseSpinLockExclusive(v2, v3);
    MiStoreDrainWriteSupports((_SLIST_HEADER *)a1);
  }
}
