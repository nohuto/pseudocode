/*
 * XREFs of ?QueryInterface@CDeviceActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CDeviceActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CDeviceActivatedEventArgs::QueryInterface(__int64 a1, struct _GUID *a2, void **a3)
{
  return CDeviceActivatedEventArgs::QueryInterface((CDeviceActivatedEventArgs *)(a1 - 32), a2, a3);
}
