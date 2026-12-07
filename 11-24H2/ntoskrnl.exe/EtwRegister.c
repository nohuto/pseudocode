/*
 * XREFs of EtwRegister
 * Callers:
 *     BapdRegisterEtwProvider
 *     BapdWriteEtwEvents
 *     DbgkCaptureLiveDump
 *     DifEtwRegisterWrapper
 *     EtwpInitialize
 *     FsRtlpDedupChangeRegisterVolume
 *     FsRtlpHeatRegisterVolume
 *     HalpMiscInitializeTelemetry
 *     HvlpEtwRegister
 *     IoInitializeLiveDump
 *     IoInitSystemPreDrivers
 *     IopInitializePlugPlayServices
 *     KiIntSteerConnect
 *     KseInitialize
 *     McGenEventRegister_EtwRegister
 *     PerfDiagInitialize
 *     PfSnBeginBootPhase
 *     PopBatteryInitPhaseTwo
 *     PopDiagInitialize
 *     PopDiagSleepStudyInitialize
 *     PpmEventInitialize
 *     PpmEventInitializeEx
 *     PsDispatchIumService
 *     SmInitSystem
 *     SSHSupportEtwRegister
 *     WdipSemEnableSemProvider
 *     WheapInitializeEventing
 * Callees:
 *     EtwpRegisterKMProvider
 *     PsGetCurrentServerSiloGlobals
 */

NTSTATUS __stdcall EtwRegister(
        LPCGUID ProviderId,
        PETWENABLECALLBACK EnableCallback,
        PVOID CallbackContext,
        PREGHANDLE RegHandle)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 *v7; // r9
  ULONGLONG v8; // r10
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  return EtwpRegisterKMProvider(v4, v8, 3, v5, v6, retaddr, v7);
}
