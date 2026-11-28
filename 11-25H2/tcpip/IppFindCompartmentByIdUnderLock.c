/*
 * XREFs of IppFindCompartmentByIdUnderLock @ 0x1400C9E20
 * Callers:
 *     IppFindOrCreateCompartmentByIdEx @ 0x1400C9B44 (IppFindOrCreateCompartmentByIdEx.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppFindCompartmentByIdUnderLock(__int64 a1, int a2)
{
  _QWORD **v2; // r8
  _QWORD *i; // rcx
  _QWORD *result; // rax

  v2 = (_QWORD **)(*(_QWORD *)(a1 + 8) + 16LL * (a2 & (unsigned int)(*(_DWORD *)(a1 + 4) - 1)));
  for ( i = *v2; ; i = (_QWORD *)*i )
  {
    if ( i == v2 )
      return 0LL;
    result = i - 6;
    if ( *((_DWORD *)i - 12) == a2 )
      break;
  }
  if ( _InterlockedIncrement64(result + 4) <= 1 )
    __fastfail(0xEu);
  return result;
}
