/*
 * XREFs of IppFindSubInterfaceOnInterfaceByIndexUnderLock @ 0x140141CF4
 * Callers:
 *     IppInspectInjectReceive @ 0x14000B870 (IppInspectInjectReceive.c)
 *     IppInspectInjectReceiveEx @ 0x14000BDB0 (IppInspectInjectReceiveEx.c)
 *     IppCommitSetAllMfeParameters @ 0x1401845DC (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppFindSubInterfaceOnInterfaceByIndexUnderLock(__int64 a1, int a2)
{
  _QWORD *v2; // r8
  _QWORD *i; // rcx
  _QWORD *result; // rax

  v2 = (_QWORD *)(a1 + 352);
  for ( i = *(_QWORD **)(a1 + 352); ; i = (_QWORD *)*i )
  {
    if ( i == v2 )
      return 0LL;
    result = i - 9;
    if ( a2 == *((_DWORD *)i - 12) )
      break;
  }
  if ( _InterlockedIncrement64(result + 8) <= 1 )
    __fastfail(0xEu);
  return result;
}
