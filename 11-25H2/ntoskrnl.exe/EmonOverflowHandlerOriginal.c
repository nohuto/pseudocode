/*
 * XREFs of EmonOverflowHandlerOriginal
 * Callers:
 *     <none>
 * Callees:
 *     EmonOverflowHandlerInternalV1Original
 *     EmonOverflowHandlerInternalV2Original
 */

void __fastcall EmonOverflowHandlerOriginal(__int64 a1, __int64 a2)
{
  LODWORD(a2) = KeGetPcr()->Prcb.Number;
  if ( (unsigned int)EmonVersion >= 2 )
  {
    EmonOverflowHandlerInternalV2Original(a1, a2);
  }
  else
  {
    EmonOverflowHandlerInternalV1Original(
      a1,
      *(_QWORD *)(*((_QWORD *)&KiProcessorBlock + a2) + 88LL),
      *((_QWORD *)&KiProcessorBlock + a2));
  }
}
