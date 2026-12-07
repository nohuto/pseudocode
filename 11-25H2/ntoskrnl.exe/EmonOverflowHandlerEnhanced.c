/*
 * XREFs of EmonOverflowHandlerEnhanced
 * Callers:
 *     <none>
 * Callees:
 *     EmonOverflowHandlerInternalV1Enhanced
 *     EmonOverflowHandlerInternalV2Enhanced
 */

void __fastcall EmonOverflowHandlerEnhanced(__int64 a1, __int64 a2)
{
  LODWORD(a2) = KeGetPcr()->Prcb.Number;
  if ( (unsigned int)EmonVersion >= 2 )
  {
    EmonOverflowHandlerInternalV2Enhanced(a1, a2);
  }
  else
  {
    EmonOverflowHandlerInternalV1Enhanced(
      a1,
      *(_QWORD *)(*((_QWORD *)&KiProcessorBlock + a2) + 88LL),
      *((_QWORD *)&KiProcessorBlock + a2));
  }
}
