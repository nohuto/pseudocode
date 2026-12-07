/*
 * XREFs of InitDriver
 * Callers:
 *     ProcLibGlobalInit
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GetCpuIdInfo
 *     GetHvPpmCapabilities
 *     GetRegistryDwordValue
 *     GetRegistryDwordValueNoDefault
 *     HviIsAnyHypervisorPresent
 *     IsACountMCountSupported
 *     IsHgsInterruptSupported
 *     IsHwpNativeInterruptSupported
 *     IsHwpSupported
 *     IsMonitorMWaitSupported
 *     IsNonwrappingACountMCountSupported
 *     IsPerformanceEnergyBiasSupported
 *     IsRdtResourcePrioritizationSupported
 *     IsTurboModeSupported
 *     PctGetIntelEsuType
 */

__int64 __fastcall InitDriver(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  char v5; // si
  __int64 v6; // rdi
  __int64 v7; // rdi
  bool v9; // [rsp+20h] [rbp-30h] BYREF
  bool v10; // [rsp+21h] [rbp-2Fh] BYREF
  int v11; // [rsp+24h] [rbp-2Ch] BYREF
  int v12; // [rsp+28h] [rbp-28h] BYREF
  __int128 v13; // [rsp+30h] [rbp-20h] BYREF

  v11 = 0;
  v10 = 0;
  v4 = 12223;
  if ( IsHwpNativeInterruptSupported() || IsHgsInterruptSupported() )
  {
    v4 = 32703;
  }
  HviIsAnyHypervisorPresent();
  unk_140021C08 = v4;
  PdcBuffer = 1;
  v5 = 0;
  unk_140021C04 = 1;
  *(_QWORD *)(a1 + 16) = &PdcBuffer;
  *(_WORD *)(a1 + 32) = 12;
  unk_140021BFC = v4;
  v6 = 572522496LL;
  OscBuffer = ACPI_OSC_INTEL_GUID;
  unk_140021BF0 = 1;
  unk_140021BF4 = 2LL;
  *(_QWORD *)(a1 + 24) = &OscBuffer;
  *(_QWORD *)(a1 + 64) = ValidatePStateCapability;
  *(_QWORD *)(a1 + 72) = SetGV3PerfState;
  *(_QWORD *)(a1 + 80) = SetFFHThrottleState;
  *(_QWORD *)(a1 + 88) = SetGV3PerfStateHidden;
  *(_QWORD *)(a1 + 96) = SetFFHThrottleStateHidden;
  *(_WORD *)(a1 + 34) = 32;
  if ( IsACountMCountSupported() )
  {
    v6 = 639631360LL;
    *(_QWORD *)(a1 + 120) = GV3HardwareFeedback;
    if ( IsNonwrappingACountMCountSupported() )
    {
      v5 = 1;
      v6 = 0x8026200000LL;
    }
  }
  *(_QWORD *)(a1 + 160) = GetCppcPerfFeedbackHandler;
  v13 = 0LL;
  GetCpuIdInfo(1u, &v13);
  if ( (HIDWORD(v13) & 0x400000) != 0 )
  {
    *(_QWORD *)(a1 + 128) = GetFFHThrottleState;
  }
  if ( IsPerformanceEnergyBiasSupported() )
  {
    *(_QWORD *)(a1 + 136) = SetPerformanceEnergyBiasPolicy;
  }
  if ( IsTurboModeSupported() )
  {
    if ( !IsPerformanceEnergyBiasSupported() )
    {
      *(_QWORD *)(a1 + 144) = SetTurboDisablePolicy;
      goto LABEL_16;
    }
    *(_QWORD *)(a1 + 72) = SetGV3PerfStateAndTurbo;
    *(_QWORD *)(a1 + 112) = GetGV3PerfStateFlags;
    *(_QWORD *)(a1 + 88) = SetGV3PerfStateAndTurboHidden;
  }
  if ( v5 )
  {
    v6 |= 0x400000uLL;
  }
LABEL_16:
  v9 = IsMonitorMWaitSupported();
  if ( v9 || (GetHvPpmCapabilities(0LL, &v9, 0LL), v9) )
  {
    *(_QWORD *)(a1 + 48) = InitAcpiIdleStateSupport;
    *(_QWORD *)(a1 + 56) = DecodeMWaitIdleState;
    v6 |= 0x12000007F000uLL;
  }
  if ( IsHwpSupported() )
  {
    *(_QWORD *)(a1 + 176) = IsCppcThrottleEfficient;
    *(_QWORD *)(a1 + 200) = GetHwpPerfControlHandler;
    GetRegistryDwordValue(
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor",
      L"AllowVmPerfControl",
      &v11);
    if ( v11 )
    {
      if ( qword_140019570 && (unsigned __int8)qword_140019570() )
      {
        v6 |= 0x400000000000uLL;
      }
    }
  }
  if ( IsHwpNativeInterruptSupported() || IsHgsInterruptSupported() )
  {
    v6 |= 0x4000000000uLL;
    *(_QWORD *)(a1 + 184) = ConnectHwpInterrupt;
    *(_QWORD *)(a1 + 192) = ReConnectHwpInterrupt;
    *(_QWORD *)(a1 + 208) = EnableHwpInterrupt;
  }
  if ( IsRdtResourcePrioritizationSupported(&v10) )
  {
    v6 |= 0x4000000000000uLL;
    *(_QWORD *)(a1 + 168) = GetRdtResourcePrioritizationRegister;
    if ( v10 )
    {
      *(_QWORD *)(a1 + 216) = EnablePackageRdtResourcePrioritization;
    }
  }
  *(_DWORD *)(a1 + 312) = 409;
  *(_QWORD *)(a1 + 320) = -65536LL;
  *(_DWORD *)(a1 + 328) = 410;
  *(_QWORD *)(a1 + 336) = 0LL;
  if ( qword_140019540 && qword_140019548 && qword_140019550 && qword_140019558 )
  {
    v6 |= 0x200000000000uLL;
  }
  if ( dword_140019A80 == 2 )
  {
    v12 = 0;
    if ( GetRegistryDwordValueNoDefault(
           L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\IntelHswPcc\\Enum",
           L"Count",
           &v12) >= 0 )
    {
      if ( v12 )
      {
        *(_QWORD *)(a1 + 104) = PerfControlIntelPccWorkaround;
      }
    }
  }
  *(_BYTE *)(a1 + 232) = 1;
  *(_QWORD *)(a1 + 240) = InitEnergyCounters;
  *(_QWORD *)(a1 + 248) = UnInitEnergyCounters;
  *(_QWORD *)(a1 + 344) = GetHwDebugRegisters;
  *(_QWORD *)(a1 + 352) = InitMeasRegisters;
  *(_QWORD *)(a1 + 360) = QueryProcMeasValues;
  v7 = v6 | 0x1000000000000LL;
  if ( (unsigned int)PctGetIntelEsuType() != 2 )
  {
    v7 |= 0x800000000000uLL;
    *(_QWORD *)(a1 + 272) = PctDiscoverPlatformCtrs;
    *(_QWORD *)(a1 + 280) = PctSnapPlatformCtrs;
    *(_QWORD *)(a1 + 288) = PctEnumPlatfromCtr;
    *(_QWORD *)(a1 + 296) = PctGetPlatformCtr;
    *(_QWORD *)(a1 + 304) = PctGetPlatformCtrInfo;
    *(_QWORD *)(a1 + 368) = PctResetCountersOnD0;
  }
  *a2 |= v7;
  if ( qword_140019538 )
  {
    qword_140019538(&dword_140019AD0, 0LL);
  }
  return 0LL;
}
