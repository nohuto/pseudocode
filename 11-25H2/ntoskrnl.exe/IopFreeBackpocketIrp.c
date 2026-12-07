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

  if ( a1 == qword_140F8D818 )
  {
    v2 = (_KEVENT *)&word_140F8D830;
    qword_140F8D828 = 0LL;
    _InterlockedExchange(&dword_140F8D820, 0);
    return KeSetEvent(v2, a2, 0);
  }
  if ( a1 == qword_140F8D848 )
  {
    v2 = &stru_140F8D860;
    qword_140F8D858 = 0LL;
    _InterlockedExchange(&dword_140F8D850, 0);
    return KeSetEvent(v2, a2, 0);
  }
  result = (int)qword_140F8D878;
  *(_QWORD *)&a1->Type = qword_140F8D878;
  qword_140F8D878 = a1;
  return result;
}
