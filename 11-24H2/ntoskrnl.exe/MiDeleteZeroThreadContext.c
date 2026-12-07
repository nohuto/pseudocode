/*
 * XREFs of MiDeleteZeroThreadContext
 * Callers:
 *     MiBackgroundZeroNodePages
 *     MiInsertNewZeroThread
 * Callees:
 *     ExFreePoolWithTag
 *     MiDeleteUltraThreadContext
 *     MiDereferenceAnyActiveHugeContext
 *     MiSignalZeroingPassComplete
 */

void __fastcall MiDeleteZeroThreadContext(_QWORD *P, int a2)
{
  __int64 v4; // rcx

  if ( P[73] )
  {
    MiDereferenceAnyActiveHugeContext((__int64)P);
  }
  else
  {
    MiDeleteUltraThreadContext((__int64)(P + 56));
  }
  v4 = P[42];
  if ( v4 )
  {
    MiSignalZeroingPassComplete(v4);
  }
  if ( !a2 )
  {
    ExFreePoolWithTag(P, 0);
  }
}
