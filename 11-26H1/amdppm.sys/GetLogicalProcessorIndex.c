/*
 * XREFs of GetLogicalProcessorIndex
 * Callers:
 *     InitCpcStatesInternal
 *     InitPerfFeedbackInternal
 *     InitPerfStatesInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLogicalProcessorIndex(__int64 a1)
{
  if ( byte_140016F51 )
  {
    return *(unsigned int *)(a1 + 72);
  }
  else
  {
    return *(unsigned int *)(a1 + 56);
  }
}
