/*
 * XREFs of IopFreeBackpocketIrp
 * Callers:
 *     IopFreeReserveIrp
 * Callees:
 *     KeSetEvent
 */

LONG __fastcall IopFreeBackpocketIrp(IRP *a1, char a2)
{
  _KEVENT *v2; // rcx
  LONG result; // eax

  if ( a1 == qword_140F8D958 )
  {
    v2 = (_KEVENT *)&word_140F8D970;
    qword_140F8D968 = 0LL;
    _InterlockedExchange(&dword_140F8D960, 0);
    return KeSetEvent(v2, a2, 0);
  }
  if ( a1 == qword_140F8D988 )
  {
    v2 = &stru_140F8D9A0;
    qword_140F8D998 = 0LL;
    _InterlockedExchange(&dword_140F8D990, 0);
    return KeSetEvent(v2, a2, 0);
  }
  result = (int)qword_140F8D9B8;
  *(_QWORD *)&a1->Type = qword_140F8D9B8;
  qword_140F8D9B8 = a1;
  return result;
}
