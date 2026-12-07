/*
 * XREFs of TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 * Callers:
 *     BapdRecordFirmwareBootStats
 *     CarEtwRegister
 *     CcInitializeTelemetry
 *     EtwpInitialize
 *     EtwpInitializeCoverage
 *     EtwpInitializeCoverageSampler
 *     HalpMiscInitializeTelemetry
 *     IoInitializeLiveDump
 *     IoInitSystemPreDrivers
 *     IopInitializePlugPlayServices
 *     IopInitializeSystemVariableService
 *     KasanInitSystem
 *     KcsanInitSystem
 *     KeInitSystem
 *     ObInitSystem
 *     PdcInitializeETW
 *     Phase1InitializationIoReady
 *     PopAdaptiveStandbyInitialize
 *     PopDiagInitialize
 *     PopDirectedDripsDiagInitialize
 *     PrExtLogToTelemetry
 *     PspInitPhase2
 *     RtlpCapChkTelemetryRunOnce
 *     SeRmInitPhase1
 *     SshInitialize
 *     TlgRegisterAggregateProviderEx
 *     TtmInit
 *     UcInitialize
 *     VmInitSystem
 *     VRegSetup
 *     VslpIumInitializeTelemetry
 * Callees:
 *     __security_check_cookie
 *     EtwpRegisterKMProvider
 *     EtwSetInformation
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rdi
  bool v4; // zf
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned int v7; // esi
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  v3 = (__int64 *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 32) == 0LL;
  v9 = *(_OWORD *)(*(_QWORD *)(a1 + 8) - 16LL);
  if ( !v4 )
  {
    __fastfail(5u);
  }
  *(_QWORD *)(a1 + 40) = a2;
  *(_QWORD *)(a1 + 48) = a3;
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v7 = EtwpRegisterKMProvider(
         CurrentServerSiloGlobals[104],
         (ULONGLONG)&v9,
         3,
         (__int64)tlgEnableCallback,
         a1,
         retaddr,
         v3);
  if ( !v7 )
  {
    EtwSetInformation(*v3, EventProviderSetTraits, *(PVOID *)(a1 + 8), **(unsigned __int16 **)(a1 + 8));
  }
  return v7;
}
