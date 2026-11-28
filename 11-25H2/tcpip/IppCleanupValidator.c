/*
 * XREFs of IppCleanupValidator @ 0x14017B6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IppCleanupValidator(__int64 a1)
{
  ExFreePoolWithTag(*(PVOID *)(a1 + 20264), 0);
}
