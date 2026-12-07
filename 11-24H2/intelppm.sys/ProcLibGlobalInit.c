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
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_dd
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
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  bool v13; // si
  char v14; // r15
  __int64 v15; // rdx
  ULONG v16; // ecx
  const CHAR *v17; // r8
  const CHAR *v18; // r9
  bool v19; // zf
  unsigned int v20; // ebx
  __int64 v21; // r14
  __int64 v22; // rax
  int *v23; // rdi
  unsigned __int8 i; // bl
  int inited; // eax
  __int64 v26; // rax
  const char *v27; // rax
  int v29; // [rsp+30h] [rbp-51h]
  int v30; // [rsp+38h] [rbp-49h]
  bool v31; // [rsp+48h] [rbp-39h] BYREF
  bool v32[3]; // [rsp+49h] [rbp-38h] BYREF
  int v33; // [rsp+4Ch] [rbp-35h] BYREF
  int v34; // [rsp+50h] [rbp-31h] BYREF
  int v35; // [rsp+54h] [rbp-2Dh] BYREF
  int v36; // [rsp+58h] [rbp-29h] BYREF
  int v37; // [rsp+5Ch] [rbp-25h] BYREF
  __int128 v38; // [rsp+60h] [rbp-21h] BYREF
  __int128 v39; // [rsp+70h] [rbp-11h]
  __int64 v40; // [rsp+80h] [rbp-1h]
  __int128 InputBuffer; // [rsp+88h] [rbp+7h] BYREF
  __int128 v42; // [rsp+98h] [rbp+17h] BYREF

  v37 = 0;
  v35 = 0;
  v36 = 0;
  v32[0] = 0;
  v31 = 0;
  LODWORD(v40) = 0;
  InputBuffer = 0LL;
  v42 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v2 = ZwPowerInformation(ProcessorStateHandler, 0LL, (ULONG)0, dword_140019488, (ULONG)280);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v4 = 10;
LABEL_125:
      v7 = 3;
      goto LABEL_126;
    }
    return v3;
  }
  v5 = *(_DWORD *)dword_140019488;
  if ( *(_DWORD *)dword_140019488 != 82 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741735;
    }
    v6 = 11;
    v30 = 82;
LABEL_7:
    WPP_RECORDER_SF_dd(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)3,
      v6,
      (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
      v5,
      v30);
    return (unsigned int)-1073741735;
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01015 + 2496))(
         WdfDriverGlobals,
         0LL,
         &qword_140019178);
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
LABEL_126:
    v29 = v2;
    goto LABEL_127;
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01015 + 2496))(
         WdfDriverGlobals,
         0LL,
         &qword_140019188);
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
         &qword_140019180);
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
         &qword_1400197B8);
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
         &qword_140019190);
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
         &qword_1400197D8);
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
         &qword_1400197B0);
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
  KeInitializeEvent(&Event, NotificationEvent, 1u);
  WorkItem = IoAllocateWorkItem(DeviceObject);
  word_1400197EC = 0;
  v9 = 2LL;
  qword_1400197E0 = WorkItem;
  qword_1400191C0 = (__int64)&qword_1400191B8;
  qword_1400191B8 = (__int64)&qword_1400191B8;
  qword_1400191D0 = (__int64)&qword_1400191C8;
  qword_1400191C8 = (__int64)&qword_1400191C8;
  qword_1400191E0 = (__int64)&qword_1400191D8;
  qword_1400191D8 = (__int64)&qword_1400191D8;
  qword_1400191F0 = (__int64)&qword_1400191E8;
  qword_1400191E8 = (__int64)&qword_1400191E8;
  qword_140019200 = (__int64)&qword_1400191F8;
  qword_1400191F8 = (__int64)&qword_1400191F8;
  qword_1400197C8 = (__int64)&qword_1400197C0;
  qword_1400197C0 = (__int64)&qword_1400197C0;
  qword_140019AC0 = (__int64)&qword_140019AB8;
  qword_140019AB8 = (__int64)&qword_140019AB8;
  v10 = &unk_140019198;
  qword_140019AB0 = 0LL;
  do
  {
    v10[1] = v10;
    *v10 = v10;
    v10 += 2;
    --v9;
  }
  while ( v9 );
  GetRegistryDwordValue(
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor",
    L"AllowPepPerfStates",
    &v37);
  GetRegistryDwordValue(
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor",
    L"Overrides",
    &dword_140019170);
  GetRegistryQwordValue(v12, v11, &qword_140019168);
  GetRegistryDwordValue(L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor", L"DisableAsserts", &v35);
  if ( v35 )
  {
    byte_140019808 = 1;
  }
  GetRegistryDwordValue(
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager\\Throttle",
    L"PerfEnablePackageIdle",
    &v36);
  qword_1400196A8 = (__int64)RegisterKernelIdleStates;
  word_140019A89 = 0;
  qword_1400196F0 = (__int64)RegisterHiddenIdleStates;
  byte_1400196F8 = v36 == 0;
  dword_1400196FC = 0;
  qword_1400196B0 = (__int64)RegisterKernelPerfStates;
  qword_1400196C0 = (__int64)RegisterKernelPerfFeedback;
  qword_1400196C8 = (__int64)RegisterKernelLegacyPcc;
  qword_1400196B8 = (__int64)RegisterKernelCap;
  qword_1400196D0 = (__int64)RegisterKernelCpc;
  qword_1400196D8 = (__int64)RegisterKernelPepPerf;
  qword_1400196E0 = (__int64)GetNtProcessorNumber;
  qword_1400196E8 = (__int64)RegisterKernelPackage;
  v34 = 0;
  HviGetHypervisorFeatures((__int64)&InputBuffer);
  v13 = 0;
  byte_140019700 = 0;
  v14 = 0;
  if ( HviIsAnyHypervisorPresent() )
  {
    v13 = (BYTE8(InputBuffer) & 0x20) != 0;
    LOBYTE(word_140019A89) = 1;
    HviGetEnlightenmentInformation((__int64)&v42);
    InputBuffer = 0LL;
    HviGetHypervisorFeatures((__int64)&InputBuffer);
    if ( (InputBuffer & 0x100000000000LL) != 0 && (v42 & 0x1000) == 0 )
    {
      GetHvPpmCapabilities(&v31, 0LL, v32);
      if ( v31 )
      {
        v3 = InitializeHvProcessorInfo();
        if ( (v3 & 0x80000000) != 0 )
        {
          return v3;
        }
        dword_1400196FC = 1;
        qword_1400196B0 = (__int64)RegisterHvPerfStatesCounters;
        qword_1400196F0 = (__int64)RegisterHvIdleStates;
        qword_1400196C0 = (__int64)RegisterHvPerfFeedbackCounters;
        qword_1400196C8 = (__int64)RegisterHvLegacyPccCounters;
        qword_1400196D0 = (__int64)RegisterHvCpcCounters;
        if ( v32[0] )
        {
          word_140019A89 = 256;
        }
        else
        {
          qword_1400196A8 = (__int64)RegisterHvIdleStates;
        }
        byte_140019AC8 = 1;
        qword_1400196E0 = (__int64)GetLpIndex;
        qword_1400196E8 = (__int64)RegisterHvPackage;
      }
      dword_140019A80 = GetHiddenProcessorPresence();
      goto LABEL_58;
    }
    v14 = 1;
    qword_1400196A8 = (__int64)RegisterGuestIdleStates;
    if ( (v42 & 0x1000) != 0 )
    {
      GetHvPpmCapabilities(&v31, 0LL, v32);
      if ( v31 )
      {
        qword_1400196C0 = (__int64)RegisterHvPerfFeedbackCounters;
      }
    }
    GetRegistryDwordValue(
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor",
      L"AllowGuestPerfStates",
      &v34);
    if ( !v34 )
    {
      qword_1400196B0 = (__int64)RegisterNoop;
      qword_1400196C8 = (__int64)RegisterNoop;
      qword_1400196B8 = (__int64)RegisterNoop;
      qword_1400196D0 = (__int64)RegisterNoop;
      qword_1400196D8 = (__int64)RegisterNoop;
      if ( v13 )
      {
        byte_140019700 = 1;
      }
      else
      {
        qword_1400196C0 = (__int64)RegisterNoop;
        qword_1400196E8 = (__int64)RegisterNoop;
      }
    }
  }
  if ( (int)HalPrivateDispatchTable[143]((__int64)&v38) >= 0 )
  {
    v5 = v38;
    if ( (_DWORD)v38 != 1 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741735;
      }
      v6 = 19;
      v30 = 1;
      goto LABEL_7;
    }
    qword_140019540 = *((_QWORD *)&v38 + 1);
    xmmword_140019548 = v39;
    qword_140019558 = v40;
  }
  dword_140019A84 = dword_140019174 + HalPrivateDispatchTable[145](0xFFFFFFFFLL);
  dword_140019A80 = 2;
LABEL_58:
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
        goto LABEL_125;
      }
    }
    else
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140018C90);
      ProcLibEtwRegistered = 1;
      *((_QWORD *)&InputBuffer + 1) = 0LL;
      *(_QWORD *)&InputBuffer = ProcessSystemSleepStateNotify;
      v2 = ZwPowerInformation(SystemPowerStateNotifyHandler, &InputBuffer, (ULONG)16, 0LL, (ULONG)0);
      v3 = v2;
      if ( v2 >= 0 )
      {
        v2 = CollectAcpiBiosInfo(v16, v15, v17, v18);
        v3 = v2;
        if ( v2 >= 0 )
        {
          v33 = 1;
          EmClientQueryRuleState((__int64)&GUID_EM_RULE_DISABLE_PSTATES, (__int64)&v33);
          v19 = v33 == 2;
          v33 = 1;
          v20 = 0;
          if ( v19 )
          {
            v20 = 1879048192;
          }
          EmClientQueryRuleState((__int64)&GUID_EM_RULE_DISABLE_ACPI1_CSTATE_C2, (__int64)&v33);
          if ( v33 == 2 )
          {
            v20 |= 2u;
          }
          v33 = 1;
          EmClientQueryRuleState((__int64)&GUID_EM_RULE_DISABLE_TSTATES, (__int64)&v33);
          if ( v33 == 2 )
          {
            v20 |= 0x3300000u;
          }
          v33 = 1;
          EmClientQueryRuleState((__int64)&GUID_EM_RULE_DISABLE_PCC, (__int64)&v33);
          if ( v33 == 2 )
          {
            v20 |= 0x80000000;
          }
          v21 = v20;
          v22 = 0x180891100277LL;
          qword_140019168 = v20 | (unsigned __int64)qword_140019168;
          dword_140019714 = v20;
          dword_140019310 = 1;
          dword_140019314 = 376;
          if ( v37 )
          {
            v22 = 0x181891500277LL;
          }
          Globals[0] = v22 | 0x2010408800400LL;
          if ( (unsigned __int8)PoEnergyEstimationEnabled() )
          {
            v23 = dword_140019860;
            Globals[0] |= 0x2000000000uLL;
            for ( i = 0; i < 2u; ++i )
            {
              PopulateEnergyEstimationModel(i, v23);
              v23 += 64;
            }
          }
          *(_QWORD *)&v42 = 0LL;
          TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140018CC8);
          inited = InitDriver((__int64)&dword_140019310, &v42);
          v3 = inited;
          if ( inited >= 0 )
          {
            v26 = Globals[0] | v42;
            Globals[0] |= v42;
            if ( v14 )
            {
              qword_140019338 = 0LL;
              qword_140019350 = 0LL;
              qword_140019358 = 0LL;
              qword_140019360 = 0LL;
              qword_140019380 = 0LL;
              qword_140019368 = 0LL;
              qword_140019370 = 0LL;
              qword_140019390 = 0LL;
              qword_140019398 = 0LL;
              qword_1400193A0 = 0LL;
              byte_1400193F8 = 0;
              qword_140019400 = 0LL;
              qword_140019408 = 0LL;
              if ( !v13 )
              {
                qword_140019388 = 0LL;
              }
              v26 &= 0xFFFE5FFFFFFFFFFFuLL;
              Globals[0] = v26;
              if ( !v34 )
              {
                v26 &= ~0x800000000uLL;
                Globals[0] = v26;
              }
            }
            if ( dword_1400196FC )
            {
              v26 &= ~0x200000000uLL;
              Globals[0] = v26;
            }
            if ( dword_1400196FC != 1 )
            {
              Globals[0] = v26 & 0xFFFFBFFFFFFFFFFFuLL;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v27 = "Disabled";
              if ( dword_1400196FC )
              {
                v27 = "Enabled";
              }
              WPP_RECORDER_SF_s(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                (ULONG)2,
                0x19u,
                (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
                v27);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                {
                  WPP_RECORDER_SF_(
                    WPP_GLOBAL_Control->AutoLogContext,
                    5u,
                    (ULONG)2,
                    0x1Au,
                    (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids);
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                {
                  WPP_RECORDER_SF_(
                    WPP_GLOBAL_Control->AutoLogContext,
                    5u,
                    (ULONG)2,
                    0x1Bu,
                    (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids);
                }
              }
            }
            DisplayPPMFlags(Globals[0], 5u);
            if ( (v21 & Globals[0] & 0x7F077) != 0 )
            {
              ProcLibTraceIdleStatesErrata(0);
            }
            if ( (v21 & Globals[0] & 0x70000000) != 0 )
            {
              ProcLibTracePerfStatesErrata(0);
            }
            if ( (v21 & Globals[0] & 0x3300000) != 0 )
            {
              ProcLibTraceThrottleStatesErrata(0);
            }
            if ( (v21 & Globals[0] & 0x80000000LL) != 0 )
            {
              ProcLibTracePccErrata(0);
            }
            if ( qword_140019168 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                WPP_RECORDER_SF_(
                  WPP_GLOBAL_Control->AutoLogContext,
                  5u,
                  (ULONG)2,
                  0x1Cu,
                  (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids);
              }
              DisplayPPMFlags(~qword_140019168, 5u);
              Globals[0] &= ~qword_140019168;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                (ULONG)2,
                0x1Du,
                (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids);
            }
            DisplayPPMFlags(Globals[0], 4u);
            if ( qword_140019350 && (dword_140019170 & 0x70000000) != 0 )
            {
              qword_140019350 = 0LL;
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
              WPP_RECORDER_SF_D(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                (ULONG)3,
                0x18u,
                (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
                inited);
            }
            memset(&dword_140019310, 0, 0x178uLL);
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v4 = 23;
          goto LABEL_125;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v4 = 22;
        goto LABEL_125;
      }
    }
  }
  else
  {
    v3 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v4 = 20;
      v29 = -1073741670;
      v7 = 3;
LABEL_127:
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        v7,
        v4,
        (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
        v29);
    }
  }
  return v3;
}
