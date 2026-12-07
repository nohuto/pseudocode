/*
 * XREFs of ?ndisVerifyNdisTryAcquireRWLockRead@@YAEPEAU_NDIS_RW_LOCK_EX@@PEAU_LOCK_STATE_EX@@E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IncrementReadConcurrency@@YAXPEAUNDIS_VERIFY_RW_LOCK_EX@@@Z
 *     ?ndisGetRWLockVerifierContext@@YAPEAUNDIS_VERIFY_RW_LOCK_EX@@PEAU_NDIS_RW_LOCK_EX@@@Z
 *     ?ndisVerifyValidRWLockFlags@@YAXE@Z
 *     NdisTryAcquireRWLockRead
 */

unsigned __int8 __fastcall ndisVerifyNdisTryAcquireRWLockRead(
        struct _NDIS_RW_LOCK_EX *a1,
        struct _LOCK_STATE_EX *a2,
        char a3)
{
  struct NDIS_VERIFY_RW_LOCK_EX *RWLockVerifierContext; // rbp

  RWLockVerifierContext = ndisGetRWLockVerifierContext(a1);
  ndisVerifyValidRWLockFlags(a3);
  if ( NdisTryAcquireRWLockRead((__int64)a1, &a2->OldIrql, a3) )
  {
    if ( RWLockVerifierContext )
    {
      _InterlockedIncrement64((volatile signed __int64 *)RWLockVerifierContext + 7);
      IncrementReadConcurrency(RWLockVerifierContext);
    }
    return 1;
  }
  else
  {
    if ( RWLockVerifierContext )
    {
      _InterlockedIncrement64((volatile signed __int64 *)RWLockVerifierContext + 8);
    }
    return 0;
  }
}
