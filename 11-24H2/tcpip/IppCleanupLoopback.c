/*
 * XREFs of IppCleanupLoopback @ 0x140180710
 * Callers:
 *     <none>
 * Callees:
 *     IppLbFreeECs @ 0x1401809D0 (IppLbFreeECs.c)
 *     IppLbFreeWorkItems @ 0x140180AA8 (IppLbFreeWorkItems.c)
 */

__int64 __fastcall IppCleanupLoopback(__int64 a1)
{
  IppLbFreeECs();
  return IppLbFreeWorkItems(a1);
}
