/*
 * XREFs of PepProcQueryMeasValues
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PepProcQueryMeasValues(int a1, __int64 a2)
{
  if ( !a2 || !a1 )
  {
    return 3221225485LL;
  }
  if ( qword_1400195B8 )
  {
    return qword_1400195B8();
  }
  return 3221225474LL;
}
