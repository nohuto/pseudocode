/*
 * XREFs of DxgkChangeVideoMemoryReservation
 * Callers:
 *     <none>
 * Callees:
 *     DxgkChangeVideoMemoryReservationInternal
 */

__int64 __fastcall DxgkChangeVideoMemoryReservation(struct _D3DKMT_CHANGEVIDEOMMEMORYRESERVATION *a1)
{
  return DxgkChangeVideoMemoryReservationInternal(a1, 1, 0LL);
}
