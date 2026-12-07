/*
 * XREFs of ?ndisOpenRef@@YAXPEAU_REFERENCE_EX@@@Z
 * Callers:
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callees:
 *     <none>
 */

void __fastcall ndisOpenRef(PKSPIN_LOCK SpinLock)
{
  KIRQL v2; // al

  v2 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  *((_BYTE *)SpinLock + 10) = 0;
  KeReleaseSpinLock(SpinLock, v2);
}
