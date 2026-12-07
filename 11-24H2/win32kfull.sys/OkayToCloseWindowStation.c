/*
 * XREFs of OkayToCloseWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     CheckHandleFlag
 */

__int64 __fastcall OkayToCloseWindowStation(__int64 a1)
{
  unsigned int *v2; // rdi

  v2 = *(unsigned int **)(a1 + 24);
  if ( !*(_BYTE *)(a1 + 40) )
  {
    return 0LL;
  }
  if ( (unsigned int)PsGetProcessSessionIdEx(*(_QWORD *)(a1 + 16)) == -1 )
  {
    return 3221225506LL;
  }
  if ( (unsigned int)CheckHandleFlag(*(PRKPROCESS *)(a1 + 16), *v2, *(_QWORD *)(a1 + 32), 2LL) )
  {
    return 2147483665LL;
  }
  return (unsigned int)CheckHandleFlag(*(PRKPROCESS *)(a1 + 16), *v2, *(_QWORD *)(a1 + 32), 1LL) != 0 ? 0x80000011 : 0;
}
