/*
 * XREFs of IppFindInterfaceByIndexUnderLock @ 0x1400CB7C0
 * Callers:
 *     IppCommitSetAllMfeParameters @ 0x1401843CC (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppFindInterfaceByIndexUnderLock(__int64 a1, int a2)
{
  _QWORD *v2; // r8
  _QWORD *i; // rcx
  _QWORD *result; // rax

  v2 = (_QWORD *)(a1 + 168);
  for ( i = *(_QWORD **)(a1 + 168); ; i = (_QWORD *)*i )
  {
    if ( i == v2 )
      return 0LL;
    result = i - 22;
    if ( *((_DWORD *)i - 42) == a2 )
      break;
  }
  if ( _InterlockedIncrement64(result + 19) <= 1 )
    __fastfail(0xEu);
  return result;
}
