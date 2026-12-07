/*
 * XREFs of IopFreeReserveIrp
 * Callers:
 *     IoFreeIrp
 *     IopFreeIrp
 * Callees:
 *     IopFreeBackpocketIrp
 *     KeSetEvent
 */

LONG __fastcall IopFreeReserveIrp(IRP *a1)
{
  _KEVENT *v1; // rcx

  a1->AllocationFlags &= 0xDEu;
  if ( a1 == IopReserveIrps )
  {
    v1 = (_KEVENT *)&word_140F8D8F0;
    _InterlockedExchange(&dword_140F8D8E8, 0);
    return KeSetEvent(v1, 1, 0);
  }
  if ( a1 == Irp )
  {
    v1 = (_KEVENT *)&word_140F8D918;
    _InterlockedExchange(&dword_140F8D910, 0);
    return KeSetEvent(v1, 1, 0);
  }
  if ( a1 == qword_140F8D930 )
  {
    v1 = &stru_140F8D940;
    _InterlockedExchange(&dword_140F8D938, 0);
    return KeSetEvent(v1, 1, 0);
  }
  return IopFreeBackpocketIrp(a1, 1);
}
