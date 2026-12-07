/*
 * XREFs of RtlTraceDatabaseDestroy
 * Callers:
 *     <none>
 * Callees:
 *     DbgPrint
 *     RtlDeleteCriticalSection
 *     RtlpTraceDatabaseFree
 */

bool __fastcall RtlTraceDatabaseDestroy(__int64 a1)
{
  _QWORD *v2; // rbx
  char v3; // si
  _QWORD *v4; // rdi

  RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
  v2 = *(_QWORD **)(a1 + 16);
  if ( !v2 )
  {
    return 1;
  }
  v3 = 0;
  do
  {
    v4 = (_QWORD *)v2[2];
    if ( !v4 )
    {
      v2 -= 24;
    }
    if ( !RtlpTraceDatabaseFree(v2) )
    {
      DbgPrint("Trace database: failed to release segment %p \n", v2);
      v3 = 1;
    }
    v2 = v4;
  }
  while ( v4 );
  return v3 == 0;
}
