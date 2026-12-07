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
    qword_140E101B0 = (__int64)HalpCmcDeferredRoutine;
    qword_140E101E8 = (__int64)HalpCmcWorkerRoutine;
    HalpCmcContext = v3;
    qword_140E10158 = 8LL;
    qword_140E10168 = (__int64)&qword_140E10160;
    qword_140E10160 = (__int64)&qword_140E10160;
    dword_140E10198 = 275;
    qword_140E101B8 = (__int64)&HalpCmcContext;
    qword_140E101D0 = 0LL;
    qword_140E101A8 = 0LL;
    qword_140E101F0 = (__int64)&HalpCmcContext;
    qword_140E101D8 = 0LL;
    qword_140E10170 = 0LL;
    dword_140E10194 = 0;
    word_140E10190 = 0;
    HalpCmcPollingInitialized = 1;
  }
  KeReleaseSpinLock(&HalpCmcFallbackLock, v2);
}
