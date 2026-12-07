/*
 * XREFs of HalpCmcInitializePolling
 * Callers:
 *     HalpInitializeCmc
 * Callees:
 *     HalpCmcInitializeErrorPacketContents
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall HalpCmcInitializePolling(__int64 a1)
{
  KIRQL v2; // bl
  int v3; // ecx

  v2 = KeAcquireSpinLockRaiseToDpc(&HalpCmcFallbackLock);
  if ( !HalpCmcPollingInitialized )
  {
    HalpCmcErrorPacket = (__int64)&HalpCmcReserveErrorPacket;
    HalpCmcInitializeErrorPacketContents((GUID *)&HalpCmcReserveErrorPacket);
    v3 = *(_DWORD *)(a1 + 52);
    qword_140E10280 = (__int64)HalpCmcDeferredRoutine;
    qword_140E102B8 = (__int64)HalpCmcWorkerRoutine;
    HalpCmcContext = v3;
    qword_140E10228 = 8LL;
    qword_140E10238 = (__int64)&qword_140E10230;
    qword_140E10230 = (__int64)&qword_140E10230;
    dword_140E10268 = 275;
    qword_140E10288 = (__int64)&HalpCmcContext;
    qword_140E102A0 = 0LL;
    qword_140E10278 = 0LL;
    qword_140E102C0 = (__int64)&HalpCmcContext;
    qword_140E102A8 = 0LL;
    qword_140E10240 = 0LL;
    dword_140E10264 = 0;
    word_140E10260 = 0;
    HalpCmcPollingInitialized = 1;
  }
  KeReleaseSpinLock(&HalpCmcFallbackLock, v2);
}
