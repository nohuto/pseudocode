/*
 * XREFs of NtfsInitializeReservedHeader @ 0x140042DC4
 * Callers:
 *     NtfsApplyVirtualDiskPolicy @ 0x140186548 (NtfsApplyVirtualDiskPolicy.c)
 *     DriverEntry @ 0x1402E5454 (DriverEntry.c)
 * Callees:
 *     memset @ 0x14005AF40 (memset.c)
 */

NTSTATUS __fastcall NtfsInitializeReservedHeader(__int64 a1, __int16 a2)
{
  memset((void *)(a1 + 4), 0, 0x7CuLL);
  *(_WORD *)a1 = 1860;
  *(_WORD *)(a1 + 2) = a2;
  return ExInitializeResourceLite((PERESOURCE)(a1 + 16));
}
