/*
 * XREFs of ExprOp2
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExprOp2_32
 *     ExprOp2_64
 */

__int64 __fastcall ExprOp2(__int64 a1, _QWORD *a2)
{
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  if ( ghGetAcpiTableVersion && (ghGetAcpiTableVersion(1413763908LL, &v5), v5 >= 2) )
  {
    return ExprOp2_64(a1, a2);
  }
  else
  {
    return ExprOp2_32(a1, a2);
  }
}
