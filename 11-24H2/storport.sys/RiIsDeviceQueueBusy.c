/*
 * XREFs of RiIsDeviceQueueBusy
 * Callers:
 *     RaidStallDeviceQueue
 *     RaUnitSetUnresponsiveAttribute
 * Callees:
 *     <none>
 */

bool __fastcall RiIsDeviceQueueBusy(__int64 a1)
{
  return *(_DWORD *)(a1 + 28) || ((*(__int64 *)(a1 + 88) >> 2) & 0x3FFFFFFF) >= *(_DWORD *)(a1 + 4);
}
