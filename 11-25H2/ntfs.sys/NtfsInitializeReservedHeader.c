/*
 * XREFs of NtfsInitializeReservedHeader
 * Callers:
 *     DriverEntry
 *     NtfsApplyVirtualDiskPolicy
 * Callees:
 *     memset
 */

NTSTATUS __fastcall NtfsInitializeReservedHeader(__int64 a1, __int16 a2)
{
  memset((void *)(a1 + 4), 0, 0x7CuLL);
  *(_WORD *)a1 = 1860;
  *(_WORD *)(a1 + 2) = a2;
  return ExInitializeResourceLite((PERESOURCE)(a1 + 16));
}
