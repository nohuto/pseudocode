/*
 * XREFs of IppCleanupLoopback @ 0x140180500
 * Callers:
 *     <none>
 * Callees:
 *     IppLbFreeECs @ 0x1401807C0 (IppLbFreeECs.c)
 *     IppLbFreeWorkItems @ 0x140180898 (IppLbFreeWorkItems.c)
 */

__int64 __fastcall IppCleanupLoopback(__int64 a1)
{
  IppLbFreeECs();
  return IppLbFreeWorkItems(a1);
}
