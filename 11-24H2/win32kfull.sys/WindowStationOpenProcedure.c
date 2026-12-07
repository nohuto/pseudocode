/*
 * XREFs of WindowStationOpenProcedure
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowStationOpenProcedure(__int64 a1)
{
  _DWORD *v2; // rbx
  _QWORD *i; // rax

  v2 = *(_DWORD **)(a1 + 32);
  if ( *(_WORD *)(a1 + 40)
    && !(unsigned __int8)PsIsSystemProcess(*(_QWORD *)(a1 + 24))
    && (unsigned int)PsGetProcessSessionIdEx(*(_QWORD *)(a1 + 24)) != *v2 )
  {
    return 3221225506LL;
  }
  if ( (v2[16] & 0x100) == 0 )
  {
    return 0LL;
  }
  for ( i = (_QWORD *)(W32GetUserSessionState(a1) + 51032); *i; i = (_QWORD *)(*i + 8LL) )
  {
    ;
  }
  LockObjectAssignment((__int64)i, (__int64)v2);
  v2[16] &= ~0x100u;
  return 0x40000000LL;
}
