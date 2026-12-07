/*
 * XREFs of PnpProcessBusRelations
 * Callers:
 *     PnpProcessRelation
 * Callees:
 *     PnpProcessRelation
 */

__int64 __fastcall PnpProcessBusRelations(__int64 a1, int a2, int a3, int a4, ULONG_PTR BugCheckParameter3)
{
  _QWORD *i; // rbx
  __int64 result; // rax

  for ( i = *(_QWORD **)(a1 + 8); i; i = (_QWORD *)*i )
  {
    result = PnpProcessRelation((int)i, a2, a3, a4, BugCheckParameter3);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  return 0LL;
}
