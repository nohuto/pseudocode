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
    v1 = (_KEVENT *)&word_140F8D7B0;
    _InterlockedExchange(&dword_140F8D7A8, 0);
    return KeSetEvent(v1, 1, 0);
  }
  if ( a1 == Irp )
  {
    v1 = (_KEVENT *)&word_140F8D7D8;
    _InterlockedExchange(&dword_140F8D7D0, 0);
    return KeSetEvent(v1, 1, 0);
  }
  if ( a1 == qword_140F8D7F0 )
  {
    v1 = &stru_140F8D800;
    _InterlockedExchange(&dword_140F8D7F8, 0);
    return KeSetEvent(v1, 1, 0);
  }
  return IopFreeBackpocketIrp(a1, 1);
}
