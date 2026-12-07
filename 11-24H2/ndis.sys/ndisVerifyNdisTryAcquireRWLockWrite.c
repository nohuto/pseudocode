/*
 * XREFs of ?ndisVerifyNdisTryAcquireRWLockWrite@@YAEPEAU_NDIS_RW_LOCK_EX@@PEAU_LOCK_STATE_EX@@E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisGetRWLockVerifierContext@@YAPEAUNDIS_VERIFY_RW_LOCK_EX@@PEAU_NDIS_RW_LOCK_EX@@@Z
 *     ?ndisVerifyValidRWLockFlags@@YAXE@Z
 *     NdisTryAcquireRWLockWrite
 */

unsigned __int8 __fastcall ndisVerifyNdisTryAcquireRWLockWrite(
        struct _NDIS_RW_LOCK_EX *a1,
        struct _LOCK_STATE_EX *a2,
        char a3)
{
  struct NDIS_VERIFY_RW_LOCK_EX *RWLockVerifierContext; // rbp

  RWLockVerifierContext = ndisGetRWLockVerifierContext(a1);
  ndisVerifyValidRWLockFlags(a3);
  if ( NdisTryAcquireRWLockWrite((KSPIN_LOCK *)a1, &a2->OldIrql, a3) )
  {
    if ( RWLockVerifierContext )
    {
      _InterlockedIncrement64((volatile signed __int64 *)RWLockVerifierContext + 9);
    }
    return 1;
  }
  else
  {
    if ( RWLockVerifierContext )
    {
      _InterlockedIncrement64((volatile signed __int64 *)RWLockVerifierContext + 10);
    }
    return 0;
  }
}
