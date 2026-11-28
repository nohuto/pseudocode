/*
 * XREFs of OlmDereferenceAfInfo @ 0x1400396D0
 * Callers:
 *     OlmWorkQueueRoutine @ 0x140039450 (OlmWorkQueueRoutine.c)
 *     OlmDeactivateAfInterface @ 0x14003999C (OlmDeactivateAfInterface.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x14011F1D0 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmUpdateTcpGlobalParameters @ 0x14014D2FC (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     InetDereferenceNlInterfaceAf @ 0x14003972C (InetDereferenceNlInterfaceAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 */

__int64 __fastcall OlmDereferenceAfInfo(_QWORD *a1)
{
  InetDereferenceNlInterfaceAf(*a1, a1[1]);
  return InetDereferenceAf(*a1);
}
