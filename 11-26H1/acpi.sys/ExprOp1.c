/*
 * XREFs of ExprOp1
 * Callers:
 *     <none>
 * Callees:
 *     ExprOp1_32
 *     ExprOp1_64
 *     IsCompatableDSDTRevision
 */

__int64 __fastcall ExprOp1(__int64 a1, _QWORD *a2)
{
  if ( IsCompatableDSDTRevision() )
  {
    return ExprOp1_64(a1, a2);
  }
  else
  {
    return ExprOp1_32(a1, a2);
  }
}
