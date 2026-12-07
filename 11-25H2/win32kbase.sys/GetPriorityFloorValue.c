/*
 * XREFs of ?GetPriorityFloorValue@@YAEW4tagThreadPriorityFloor@@@Z
 * Callers:
 *     ?ClearPriorityFloor@tagTHREADINFO@@QEAAXW4tagThreadPriorityFloor@@@Z
 *     ?SetPriorityFloor@tagTHREADINFO@@QEAAXW4tagThreadPriorityFloor@@@Z
 * Callees:
 *     <none>
 */

char __fastcall GetPriorityFloorValue(unsigned int a1)
{
  if ( a1 > 1 )
  {
    KeBugCheckEx(0x164u, 0x41uLL, 0LL, 0LL, 0LL);
  }
  return *((_BYTE *)&unk_14026EE90 + 8 * a1);
}
