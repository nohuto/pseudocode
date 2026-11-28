/*
 * XREFs of WfpAleUninitializeAuthorizationEngine @ 0x1401646E4
 * Callers:
 *     WfpAleInitialize @ 0x14015F140 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x14015F6EC (WfpAleUninitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1401462A4 (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializeAuthorizationEngine()
{
  __int64 i; // rbx

  NetioShutdownWorkQueue(&unk_14022C5C0);
  for ( i = 0LL; i < 144; i += 48LL )
    ExFreePoolWithTag(*(PVOID *)(i + WfpAleAuthTelemetryData + 24), 0x74676861u);
  if ( gEdgeIFPPLookasideList )
    PplDestroyLookasideList((char *)gEdgeIFPPLookasideList, 0x69656C41u);
  PplDestroyLookasideList((char *)authorizeContextPPLookasideList, 0x55656C41u);
  return NetioShutdownWorkQueue(&abortConnectionWorkQueue);
}
