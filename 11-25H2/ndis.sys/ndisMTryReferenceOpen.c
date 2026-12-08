/*
 * XREFs of ?ndisMTryReferenceOpen@@YAEPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 * Callers:
 *     ?ndisMOidRequest@@YAHPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisPktMonRegisterAllOpens@@YAXXZ
 *     ?ndisReferenceOpenByHandle@@YAEPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 * Callees:
 *     NdisReferenceWithTag
 */

char __fastcall ndisMTryReferenceOpen(struct _NDIS_OPEN_BLOCK *a1, unsigned __int8 a2)
{
  unsigned __int64 *p_RefCountLock; // rsi
  char v5; // di
  KIRQL v6; // bp

  p_RefCountLock = &a1->RefCountLock;
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc(&a1->RefCountLock);
  if ( a1->References )
  {
    NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)a1->RefCountTracker, a2);
    ++a1->References;
    v5 = 1;
  }
  KeReleaseSpinLock(p_RefCountLock, v6);
  return v5;
}
