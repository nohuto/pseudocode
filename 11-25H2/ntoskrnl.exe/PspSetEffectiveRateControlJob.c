/*
 * XREFs of PspSetEffectiveRateControlJob
 * Callers:
 *     PspEstablishJobHierarchy
 *     PspSetRateControlJobPreCallback
 * Callees:
 *     <none>
 */

void __fastcall PspSetEffectiveRateControlJob(__int64 a1, __int64 a2)
{
  if ( a2 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1552), 0x2000000u);
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1552), 0xFDFFFFFF);
  }
  *(_QWORD *)(a1 + 1040) = a2;
}
