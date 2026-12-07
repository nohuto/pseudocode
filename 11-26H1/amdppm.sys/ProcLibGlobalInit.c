/*
 * XREFs of ProcLibGlobalInit
 * Callers:
 *     DriverEntry
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CollectAcpiBiosInfo
 *     DisplayPPMFlags
 *     GetHiddenProcessorPresence
 *     GetHvPpmCapabilities
 *     GetRegistryDwordValue
 *     GetRegistryQwordValue
 *     HviGetEnlightenmentInformation
 *     HviGetHypervisorFeatures
 *     HviIsAnyHypervisorPresent
 *     HviIsHypervisorMicrosoftCompatible
 *     HwDebugInitializeRegistryDebugRegisters
 *     InitDriver
 *     InitializeHvProcessorInfo
 *     memset
 *     PopulateEnergyEstimationModel
 *     ProcLibTraceIdleStatesErrata
 *     ProcLibTracePccErrata
 *     ProcLibTracePerfStatesErrata
 *     ProcLibTraceThrottleStatesErrata
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_s
 */

__int64 __fastcall ProcLibGlobalInit(PDEVICE_OBJECT DeviceObject)
{
  int v2; // eax
  unsigned int v3; // edi
  USHORT v4; // r9
  int v5; // eax
  USHORT v6; // r9
  ULONG v7; // r8d
  _IO_WORKITEM *WorkItem; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rax
  char *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  bool v14; // si
  char v15; // r15
  __int64 v16; // rdx
  ULONG v17; // ecx
  const CHAR *v18; // r8
  const CHAR *v19; // r9
  bool v20; // zf
  unsigned int v21; // ebx
  __int64 v22; // r14
  __int64 v23; // rax
  int *v24; // rdi
  unsigned __int8 i; // bl
  int inited; // eax
  __int64 v27; // rax
  unsigned __int64 v28; // rax
  const char *v29; // rax
  int v31; // [rsp+30h] [rbp-51h]
  int v32; // [rsp+38h] [rbp-49h]
  int v33; // [rsp+48h] [rbp-39h] BYREF
  int v34; // [rsp+4Ch] [rbp-35h] BYREF
  int v35; // [rsp+50h] [rbp-31h] BYREF
  int v36; // [rsp+54h] [rbp-2Dh] BYREF
  int v37; // [rsp+58h] [rbp-29h] BYREF
  int v38; // [rsp+5Ch] [rbp-25h] BYREF
  __int128 v39; // [rsp+60h] [rbp-21h] BYREF
  __int128 v40; // [rsp+70h] [rbp-11h]
  __int64 v41; // [rsp+80h] [rbp-1h]
  __int128 InputBuffer; // [rsp+88h] [rbp+7h] BYREF
  __int128 v43; // [rsp+98h] [rbp+17h] BYREF

  v38 = 0;
  v36 = 0;
  v35 = 0;
  v37 = 0;
  LODWORD(v41) = 0;
  InputBuffer = 0LL;
  v43 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v2 = ZwPowerInformation(ProcessorStateHandler, 0LL, (ULONG)0, dword_140016900, (ULONG)296);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v4 = 10;
LABEL_130:
      v7 = 3;
      goto LABEL_131;
    }
    return v3;
  }
  v5 = *(_DWORD *)dword_140016900;
  if ( *(_DWORD *)dword_140016900 != 87 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741735;
    }
    v6 = 11;
    v32 = 87;
LABEL_7:
    WPP_RECORDER_SF_DD(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)3,
      v6,
      (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
      v5,
      v32);
    return (unsigned int)-1073741735;
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01015 + 2496))(
         WdfDriverGlobals,
         0LL,
         &qword_1400165E8);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v3;
    }
    v4 = 12;
LABEL_12:
    v7 = 4;
LABEL_131:
    v31 = v2;
    goto LABEL_132;
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01015 + 2496))(
         WdfDriverGlobals,
         0LL,
         &qword_1400165F8);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v3;
    }
    v4 = 13;
    goto LABEL_12;
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01015 + 2496))(
         WdfDriverGlobals,
         0LL,
         &qword_1400165F0);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v3;
    }
    v4 = 14;
    goto LABEL_12;
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01015 + 2496))(
         WdfDriverGlobals,
         0LL,
         &qword_140016C40);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v3;
    }
    v4 = 15;
    goto LABEL_12;
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01015 + 2496))(
         WdfDriverGlobals,
         0LL,
         &qword_140016600);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v3;
    }
    v4 = 16;
    goto LABEL_12;
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01015 + 2520))(
         WdfDriverGlobals,
         0LL,
         &qword_140016C60);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v3;
    }
    v4 = 17;
    goto LABEL_12;
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01015 + 2520))(
         WdfDriverGlobals,
         0LL,
         &qword_140016C38);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v3;
    }
    v4 = 18;
    goto LABEL_12;
  }
  GetHvPpmCapabilities((bool *)&byte_140016F15, (bool *)&byte_140016F14, &byte_140016F12, (bool *)&byte_140016F13);
  KeInitializeEvent(&Event, NotificationEvent, 1u);
  WorkItem = IoAllocateWorkItem(DeviceObject);
  word_140016C74 = 0;
  v9 = 2LL;
  qword_140016C68 = WorkItem;
  qword_140016630 = (__int64)&qword_140016628;
  qword_140016628 = (__int64)&qword_140016628;
  qword_140016640 = (__int64)&qword_140016638;
  qword_140016638 = (__int64)&qword_140016638;
  qword_140016650 = (__int64)&qword_140016648;
  qword_140016648 = (__int64)&qword_140016648;
  qword_140016660 = (__int64)&qword_140016658;
  qword_140016658 = (__int64)&qword_140016658;
  qword_140016670 = (__int64)&qword_140016668;
  qword_140016668 = (__int64)&qword_140016668;
  qword_140016C50 = (__int64)&qword_140016C48;
  qword_140016C48 = (__int64)&qword_140016C48;
  qword_140016F48 = (__int64)&qword_140016F40;
  qword_140016F40 = (__int64)&qword_140016F40;
  v10 = &unk_140016608;
  v11 = (char *)&unk_140016608;
  qword_140016F38 = 0LL;
  do
  {
    v10[1] = v11;
    *v10 = v11;
    v11 += 16;
    v10 += 2;
    --v9;
  }
  while ( v9 );
  GetRegistryDwordValue(
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor",
    L"AllowPepPerfStates",
    &v38);
  GetRegistryDwordValue(
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor",
    L"Overrides",
    &dword_1400165E0);
  GetRegistryQwordValue(v13, v12, &qword_1400165D8);
  GetRegistryDwordValue(L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor", L"DisableAsserts", &v35);
  if ( v35 )
  {
    byte_140016C90 = 1;
  }
  GetRegistryDwordValue(
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor",
    L"AllowUnvalidatedCppcQos",
    &v36);
  if ( v36 )
  {
    byte_140016F50 = 1;
  }
  GetRegistryDwordValue(
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager\\Throttle",
    L"PerfEnablePackageIdle",
    &v37);
  qword_140016B30 = (__int64)RegisterKernelIdleStates;
  byte_140016F11 = 0;
  qword_140016B78 = (__int64)RegisterHiddenIdleStates;
  byte_140016B80 = v37 == 0;
  dword_140016B84 = 0;
  qword_140016B38 = (__int64)RegisterKernelPerfStates;
  qword_140016B48 = (__int64)RegisterKernelPerfFeedback;
  qword_140016B50 = (__int64)RegisterKernelLegacyPcc;
  qword_140016B40 = (__int64)RegisterKernelCap;
  qword_140016B58 = (__int64)RegisterKernelCpc;
  qword_140016B60 = (__int64)RegisterKernelPepPerf;
  qword_140016B68 = (__int64)GetNtProcessorNumber;
  qword_140016B70 = (__int64)RegisterKernelPackage;
  v34 = 0;
  HviGetHypervisorFeatures((__int64)&InputBuffer);
  v14 = 0;
  byte_140016B88 = 0;
  v15 = 0;
  if ( HviIsAnyHypervisorPresent() )
  {
    v14 = (BYTE8(InputBuffer) & 0x20) != 0;
    byte_140016F11 = 1;
    HviGetEnlightenmentInformation((__int64)&v43);
    InputBuffer = 0LL;
    HviGetHypervisorFeatures((__int64)&InputBuffer);
    if ( (InputBuffer & 0x100000000000LL) != 0 && (v43 & 0x1000) == 0 )
    {
      if ( byte_140016F15 )
      {
        v3 = InitializeHvProcessorInfo();
        if ( (v3 & 0x80000000) != 0 )
        {
          return v3;
        }
        if ( !byte_140016F13 )
        {
          dword_140016B84 = 1;
          qword_140016B38 = (__int64)RegisterHvPerfStatesCounters;
          qword_140016B48 = (__int64)RegisterHvPerfFeedbackCounters;
          qword_140016B50 = (__int64)RegisterHvLegacyPccCounters;
          qword_140016B58 = (__int64)RegisterHvCpcCounters;
        }
        qword_140016B78 = (__int64)RegisterHvIdleStates;
        if ( byte_140016F12 )
        {
          byte_140016F11 = 0;
        }
        else
        {
          qword_140016B30 = (__int64)RegisterHvIdleStates;
        }
        byte_140016F51 = 1;
        qword_140016B68 = (__int64)GetLpIndex;
        qword_140016B70 = (__int64)RegisterHvPackage;
      }
      dword_140016F08 = GetHiddenProcessorPresence();
      goto LABEL_62;
    }
    v15 = 1;
    qword_140016B30 = (__int64)RegisterGuestIdleStates;
    if ( (v43 & 0x1000) != 0 && byte_140016F15 )
    {
      qword_140016B48 = (__int64)RegisterHvPerfFeedbackCounters;
    }
    GetRegistryDwordValue(
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor",
      L"AllowGuestPerfStates",
      &v34);
    if ( !v34 )
    {
      qword_140016B38 = (__int64)RegisterNoop;
      qword_140016B50 = (__int64)RegisterNoop;
      qword_140016B40 = (__int64)RegisterNoop;
      qword_140016B58 = (__int64)RegisterNoop;
      qword_140016B60 = (__int64)RegisterNoop;
      if ( v14 )
      {
        byte_140016B88 = 1;
      }
      else
      {
        qword_140016B48 = (__int64)RegisterNoop;
        qword_140016B70 = (__int64)RegisterNoop;
      }
    }
  }
  if ( (int)HalPrivateDispatchTable[143]((__int64)&v39) >= 0 )
  {
    v5 = v39;
    if ( (_DWORD)v39 != 1 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741735;
      }
      v6 = 19;
      v32 = 1;
      goto LABEL_7;
    }
    qword_1400169B8 = *((_QWORD *)&v39 + 1);
    xmmword_1400169C0 = v40;
    qword_1400169D0 = v41;
  }
  dword_140016F0C = dword_1400165E4 + HalPrivateDispatchTable[145](0xFFFFFFFFLL);
  dword_140016F08 = 2;
LABEL_62:
  DevExts = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x4000uLL, (ULONG)1919119952);
  if ( DevExts )
  {
    v2 = EtwRegister(&PPM_ETW_PROVIDER, ProcLibTraceControlCallback, 0LL, &ProcLibEtwHandle);
    v3 = v2;
    if ( v2 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v4 = 21;
        goto LABEL_130;
      }
    }
    else
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1400160F8);
      ProcLibEtwRegistered = 1;
      *((_QWORD *)&InputBuffer + 1) = 0LL;
      *(_QWORD *)&InputBuffer = ProcessSystemSleepStateNotify;
      v2 = ZwPowerInformation(SystemPowerStateNotifyHandler, &InputBuffer, (ULONG)16, 0LL, (ULONG)0);
      v3 = v2;
      if ( v2 >= 0 )
      {
        v2 = CollectAcpiBiosInfo(v17, v16, v18, v19);
        v3 = v2;
        if ( v2 >= 0 )
        {
          v33 = 1;
          EmClientQueryRuleState((__int64)&GUID_EM_RULE_DISABLE_PSTATES, (__int64)&v33);
          v20 = v33 == 2;
          v33 = 1;
          v21 = 0;
          if ( v20 )
          {
            v21 = 1879048192;
          }
          EmClientQueryRuleState((__int64)&GUID_EM_RULE_DISABLE_ACPI1_CSTATE_C2, (__int64)&v33);
          if ( v33 == 2 )
          {
            v21 |= 2u;
          }
          v33 = 1;
          EmClientQueryRuleState((__int64)&GUID_EM_RULE_DISABLE_TSTATES, (__int64)&v33);
          if ( v33 == 2 )
          {
            v21 |= 0x3300000u;
          }
          v33 = 1;
          EmClientQueryRuleState((__int64)&GUID_EM_RULE_DISABLE_PCC, (__int64)&v33);
          if ( v33 == 2 )
          {
            v21 |= 0x80000000;
          }
          v22 = v21;
          v23 = 0x180891100277LL;
          qword_1400165D8 = v21 | (unsigned __int64)qword_1400165D8;
          dword_140016B9C = v21;
          dword_140016780 = 1;
          dword_140016784 = 384;
          if ( v38 )
          {
            v23 = 0x8181891500277LL;
          }
          Globals[0] = v23 | 0x2010408800400LL;
          if ( (unsigned __int8)PoEnergyEstimationEnabled() )
          {
            v24 = (int *)&unk_140016CE8;
            Globals[0] |= 0x2000000000uLL;
            for ( i = 0; i < 2u; ++i )
            {
              PopulateEnergyEstimationModel(i, v24);
              v24 += 64;
            }
          }
          *(_QWORD *)&v43 = 0LL;
          TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140016130);
          inited = InitDriver((__int64)&dword_140016780, &v43);
          v3 = inited;
          if ( inited >= 0 )
          {
            v27 = Globals[0] | v43;
            Globals[0] |= v43;
            if ( v15 )
            {
              qword_1400167A8 = 0LL;
              qword_1400167C0 = 0LL;
              qword_1400167C8 = 0LL;
              qword_1400167D0 = 0LL;
              qword_1400167F0 = 0LL;
              qword_1400167D8 = 0LL;
              qword_1400167E0 = 0LL;
              qword_140016800 = 0LL;
              qword_140016808 = 0LL;
              qword_140016810 = 0LL;
              byte_140016868 = 0;
              qword_140016870 = 0LL;
              qword_140016878 = 0LL;
              if ( !v14 )
              {
                qword_1400167F8 = 0LL;
              }
              v28 = v27 & 0xFFFE5FFFFFFFFFFFuLL;
              Globals[0] = v28;
              if ( !v34 )
              {
                Globals[0] = v28 & 0xFFFFFFF7FFFFFFFFuLL;
              }
            }
            if ( HviIsAnyHypervisorPresent() && HviIsHypervisorMicrosoftCompatible() )
            {
              Globals[0] &= ~0x200000000uLL;
            }
            if ( dword_140016B84 != 1 )
            {
              Globals[0] &= ~0x400000000000uLL;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v29 = "Disabled";
              if ( dword_140016B84 )
              {
                v29 = "Enabled";
              }
              WPP_RECORDER_SF_s(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                (ULONG)2,
                0x19u,
                (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                v29);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                {
                  WPP_RECORDER_SF_(
                    WPP_GLOBAL_Control->AutoLogContext,
                    5u,
                    (ULONG)2,
                    0x1Au,
                    (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                {
                  WPP_RECORDER_SF_(
                    WPP_GLOBAL_Control->AutoLogContext,
                    5u,
                    (ULONG)2,
                    0x1Bu,
                    (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
                }
              }
            }
            DisplayPPMFlags(Globals[0], 5u);
            if ( (Globals[0] & v22 & 0x7F077) != 0 )
            {
              ProcLibTraceIdleStatesErrata(0);
            }
            if ( (Globals[0] & v22 & 0x70000000) != 0 )
            {
              ProcLibTracePerfStatesErrata(0);
            }
            if ( (Globals[0] & v22 & 0x3300000) != 0 )
            {
              ProcLibTraceThrottleStatesErrata(0);
            }
            if ( (Globals[0] & (unsigned int)v22 & 0x80000000) != 0 )
            {
              ProcLibTracePccErrata(0);
            }
            if ( qword_1400165D8 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                WPP_RECORDER_SF_(
                  WPP_GLOBAL_Control->AutoLogContext,
                  5u,
                  (ULONG)2,
                  0x1Cu,
                  (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
              }
              DisplayPPMFlags(~qword_1400165D8, 5u);
              Globals[0] &= ~qword_1400165D8;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                (ULONG)2,
                0x1Du,
                (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
            }
            DisplayPPMFlags(Globals[0], 4u);
            if ( qword_1400167C0 && (dword_1400165E0 & 0x70000000) != 0 )
            {
              qword_1400167C0 = 0LL;
            }
            if ( _bittest64(Globals, 0x23u) )
            {
              HwDebugInitializeRegistryDebugRegisters(0);
            }
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_d(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                (ULONG)3,
                0x18u,
                (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                inited);
            }
            memset(&dword_140016780, 0, 0x180uLL);
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v4 = 23;
          goto LABEL_130;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v4 = 22;
        goto LABEL_130;
      }
    }
  }
  else
  {
    v3 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v4 = 20;
      v31 = -1073741670;
      v7 = 3;
LABEL_132:
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        v7,
        v4,
        (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
        v31);
    }
  }
  return v3;
}
