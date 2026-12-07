/*
 * XREFs of ?ndisReferenceAf@@YAEPEAU_NDIS_CO_AF_BLOCK@@@Z
 * Callers:
 *     NdisClMakeCall
 *     NdisClRegisterSap
 *     NdisCmDispatchIncomingCall
 *     NdisCmNotifyCloseAddressFamily
 *     NdisCoOidRequest
 *     NdisCoRequest
 *     NdisMCmOidRequest
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisReferenceAf(struct _NDIS_CO_AF_BLOCK *a1)
{
  unsigned __int8 v2; // di
  KIRQL v3; // al

  v2 = 0;
  v3 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  if ( (a1->Flags & 0x80000000) == 0 )
  {
    ++a1->References;
    v2 = 1;
  }
  KeReleaseSpinLock(&a1->Lock, v3);
  return v2;
}
