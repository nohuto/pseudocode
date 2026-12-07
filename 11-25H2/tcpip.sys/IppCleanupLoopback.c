/*
 * XREFs of IppCleanupLoopback
 * Callers:
 *     <none>
 * Callees:
 *     IppLbFreeECs
 *     IppLbFreeWorkItems
 */

void __fastcall IppCleanupLoopback(__int64 a1)
{
  IppLbFreeECs(a1);
  IppLbFreeWorkItems(a1);
}
