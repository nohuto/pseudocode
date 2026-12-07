/*
 * XREFs of EtwpCovSampCaptureCleanupLookasides
 * Callers:
 *     EtwpCovSampCaptureCleanupDpc
 *     EtwpCovSampCaptureContextStop
 * Callees:
 *     EtwpCovSampLookasideFlushFreeListToCleanupList
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeSetEvent
 */

void __fastcall EtwpCovSampCaptureCleanupLookasides(__int64 a1)
{
  KSPIN_LOCK *v1; // rbp
  int v3; // r14d
  KIRQL v4; // r15
  _SLIST_HEADER *i; // rdi
  __int64 *v6; // rdx
  int v7; // ecx
  bool v8; // cf

  v1 = (KSPIN_LOCK *)(a1 + 632);
  v3 = 1;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 632));
  if ( !*(_DWORD *)(a1 + 1280) && !*(_DWORD *)(a1 + 1288) )
  {
    for ( i = *(_SLIST_HEADER **)(a1 + 944); i != (_SLIST_HEADER *)(a1 + 944); i = (_SLIST_HEADER *)i->Alignment )
    {
      EtwpCovSampLookasideFlushFreeListToCleanupList(i - 1);
    }
    v6 = *(__int64 **)(a1 + 960);
    if ( v6 == (__int64 *)(a1 + 960) )
    {
      goto LABEL_11;
    }
    do
    {
      v7 = 0;
      v8 = *((_DWORD *)v6 + 15) < *((_DWORD *)v6 + 14);
      v6 = (__int64 *)*v6;
      if ( !v8 )
      {
        v7 = v3;
      }
      v3 = v7;
    }
    while ( v6 != (__int64 *)(a1 + 960) );
    if ( v7 )
    {
LABEL_11:
      *(_DWORD *)(a1 + 1288) = 1;
      KeSetEvent((PRKEVENT)(a1 + 1256), 0, 0);
    }
  }
  KeReleaseSpinLock(v1, v4);
}
