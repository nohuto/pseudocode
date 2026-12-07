/*
 * XREFs of wmain
 * Callers:
 *     NtProcessStartupW_AfterSecurityCookieInitialized
 * Callees:
 *     __security_check_cookie
 *     SmpDereferenceKnownSubSys
 *     SmpGetCoreProcessIds
 *     SmpGetFirstSessionId
 *     SmpInit
 *     SmpLogFailure
 *     SmpLogFailureString
 *     SmpReadyBootSync
 *     SmpSearchKnownSubSysDatabase
 *     SmpTerminate
 *     SmpUnhandledExceptionFilter
 *     SmpUnlockKnownSubSysList
 *     SmpWaitForSingleSubSys
 *     SmpWaitForSubSysStartup
 *     SmscMain
 */

__int64 __fastcall wmain(signed int a1, PCWSTR *a2, __int64 a3, int a4)
{
  __int64 *v7; // rbx
  __int64 *v8; // r15
  __int64 v9; // r8
  NTSTATUS v11; // eax
  __int64 v12; // rbx
  __int64 v13; // r9
  NTSTATUS v14; // eax
  __int64 v15; // rbx
  NTSTATUS v16; // eax
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rbx
  NTSTATUS v20; // eax
  __int64 v21; // rbx
  NTSTATUS v22; // eax
  __int64 v23; // rbx
  unsigned int i; // ebx
  __int64 v25; // rcx
  ULONG FirstSessionId; // eax
  __int64 v27; // rcx
  ULONG v28; // eax
  volatile signed __int32 *v29; // rsi
  int v30; // eax
  __int64 v31; // rdi
  NTSTATUS v32; // ebx
  int v33; // [rsp+40h] [rbp-148h] BYREF
  NTSTATUS v34; // [rsp+44h] [rbp-144h]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-140h] BYREF
  int v36; // [rsp+58h] [rbp-130h] BYREF
  _DWORD v37[3]; // [rsp+5Ch] [rbp-12Ch] BYREF
  _DWORD ProcessInformation[2]; // [rsp+68h] [rbp-120h] BYREF
  PTP_WORK WorkReturn; // [rsp+70h] [rbp-118h] BYREF
  __int64 v40; // [rsp+78h] [rbp-110h] BYREF
  int v41; // [rsp+80h] [rbp-108h]
  _RTL_SRWLOCK SRWLock[2]; // [rsp+88h] [rbp-100h] BYREF
  __int64 v43; // [rsp+98h] [rbp-F0h]
  _QWORD v44[2]; // [rsp+A0h] [rbp-E8h] BYREF
  int v45; // [rsp+B0h] [rbp-D8h]
  PTP_ALPC AlpcReturn; // [rsp+B8h] [rbp-D0h] BYREF
  _QWORD v47[2]; // [rsp+C0h] [rbp-C8h] BYREF
  _OWORD v48[2]; // [rsp+D0h] [rbp-B8h] BYREF
  __int64 v49; // [rsp+F0h] [rbp-98h]
  int v50; // [rsp+F8h] [rbp-90h]
  GUID ProviderId; // [rsp+100h] [rbp-88h] BYREF
  __int128 SystemInformation; // [rsp+110h] [rbp-78h] BYREF
  __int128 v53; // [rsp+120h] [rbp-68h]
  unsigned __int64 Parameters; // [rsp+130h] [rbp-58h] BYREF
  __int64 v55; // [rsp+138h] [rbp-50h]
  __int64 v56; // [rsp+140h] [rbp-48h]
  __int64 v57; // [rsp+148h] [rbp-40h]

  memset(v48, 0, sizeof(v48));
  v49 = 0LL;
  v50 = 0;
  DestinationString = 0LL;
  v33 = 0;
  *(_OWORD *)&SRWLock[0].Ptr = 0LL;
  v43 = 0LL;
  Parameters = (unsigned __int64)&DestinationString;
  v55 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  ProcessInformation[0] = 2;
  ProcessInformation[1] = 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessMitigationPolicy, ProcessInformation, 8u);
  v36 = 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessHandleCheckingMode, &v36, 4u);
  RtlSetHeapInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
  ProviderId = (GUID)*((_OWORD *)EventInformation - 1);
  if ( RegHandle )
  {
    __fastfail(5u);
  }
  xmmword_140030E70 = 0LL;
  if ( !EtwEventRegister(&ProviderId, tlgEnableCallback, &dword_140030E48, &RegHandle) )
  {
    EtwEventSetInformation(RegHandle, EventProviderSetTraits, EventInformation, *(unsigned __int16 *)EventInformation);
  }
  if ( EtwEventRegister(&SmssEventProvider, 0LL, 0LL, &SmpTraceHandle) )
  {
    SmpTraceHandle = 0LL;
  }
  qword_140032530 = 0LL;
  WPP_MAIN_CB = 0LL;
  qword_140032538 = 1LL;
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_Smss;
  v7 = &WPP_MAIN_CB;
  WPP_GLOBAL_Control = &WPP_MAIN_CB;
  v8 = &WPP_REGISTRATION_GUIDS;
  do
  {
    v9 = *v8++;
    v47[0] = v9;
    v47[1] = 0LL;
    v7[4] = v9;
    EtwRegisterTraceGuidsW((__int64)WppControlCallback, (__int64)v7, v9, 1LL, (__int64)v47, 0LL, 0LL, (__int64)(v7 + 1));
    v7 = (__int64 *)*v7;
  }
  while ( v7 );
  SmpHostSmss = RtlGetCurrentServiceSessionId() == 0;
  SystemInformation = 0LL;
  v53 = 0LL;
  NtQuerySystemInformation(SystemBootEnvironmentInformation, &SystemInformation, 0x20u, 0LL);
  SmpSoftBoot = (BYTE8(v53) & 4) != 0;
  SmpSoftBootSystemHiveReady = (BYTE8(v53) & 0x20) != 0;
  SmpBugcheckRecovery = (WORD4(v53) & 0x4000) != 0LL;
  if ( a1 <= 1 )
  {
    SmpPrimarySmss = 1;
    SmpReadyBootSync();
    RtlInitUnicodeStringEx(&SmpHelperCmd, *a2);
    RtlSetThreadIsCritical(1u, 0LL, 0);
    v37[0] = 11;
    NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBasePriority, v37, 4u);
    if ( (SharedUserData.SharedDataFlags & 0x20) != 0 )
    {
      v33 = 3;
      v11 = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessAffinityUpdateMode, &v33, 4u);
      v12 = (unsigned int)v11;
      if ( v11 < 0 )
      {
        SmpLogFailure((__int64)"wmain", 353, v11);
        RtlInitUnicodeString(&DestinationString, L"Session Manager failed to set affinity update mode");
        LODWORD(v13) = v12;
        v55 = v12;
        goto LABEL_44;
      }
    }
    if ( a4 )
    {
      SmpDebug = a4;
    }
    AlpcReturn = 0LL;
    WorkReturn = 0LL;
    RtlInitializeSRWLock(SRWLock);
    v14 = TpAllocPool((PTP_POOL *)&SRWLock[1], 0LL);
    v15 = (unsigned int)v14;
    v34 = v14;
    if ( v14 < 0 )
    {
      SmpLogFailure((__int64)"wmain", 380, v14);
      RtlInitUnicodeString(&DestinationString, L"Thread pool allocation");
      SmpInitProgressByLine = 390;
      SmpInitReturnStatus = v15;
      SmpInitLastCall = (__int64)TpAllocPool;
      LODWORD(v13) = v15;
      v55 = v15;
      goto LABEL_44;
    }
    LODWORD(v43) = SmpNumberInitialSessions;
    v16 = TpSetPoolMinThreads((PTP_POOL)SRWLock[1].Ptr, SmpNumberInitialSessions + 1);
    v17 = v16;
    v34 = v16;
    if ( v16 < 0 )
    {
      SmpLogFailure((__int64)"wmain", 406, v16);
      RtlInitUnicodeString(&DestinationString, L"Configuring thread pool minimum thread number");
      SmpInitProgressByLine = 416;
      SmpInitReturnStatus = v17;
      SmpInitLastCall = (__int64)TpSetPoolMinThreads;
      LODWORD(v13) = v17;
      v55 = v17;
      goto LABEL_44;
    }
    SmpCallbackEnviron.Version = 3;
    *(_OWORD *)&SmpCallbackEnviron.Pool = 0LL;
    SmpCallbackEnviron.CleanupGroupCancelCallback = 0LL;
    *(_OWORD *)&SmpCallbackEnviron.RaceDll = 0LL;
    SmpCallbackEnviron.FinalizationCallback = 0LL;
    SmpCallbackEnviron.u.Flags = 0;
    SmpCallbackEnviron.CallbackPriority = TP_CALLBACK_PRIORITY_NORMAL;
    SmpCallbackEnviron.Size = 72;
    SmpCallbackEnviron.Pool = (PTP_POOL)SRWLock[1];
    v18 = SmpInit();
    v19 = (unsigned int)v18;
    if ( v18 < 0 )
    {
      SmpLogFailure((__int64)"wmain", 428, v18);
      RtlInitUnicodeString(&DestinationString, L"Session Manager Initialization");
      LODWORD(v13) = v19;
      v55 = v19;
      goto LABEL_44;
    }
    v20 = TpAllocAlpcCompletion(&AlpcReturn, SmpApiConnectionPort, SmpApiCallback, SRWLock, &SmpCallbackEnviron);
    v21 = (unsigned int)v20;
    v34 = v20;
    if ( v20 < 0 )
    {
      SmpLogFailure((__int64)"wmain", 446, v20);
      RtlInitUnicodeString(&DestinationString, L"ALPC Completion object allocation");
      SmpInitProgressByLine = 456;
      SmpInitReturnStatus = v21;
      SmpInitLastCall = (__int64)TpAllocAlpcCompletion;
      LODWORD(v13) = v21;
      v55 = v21;
      goto LABEL_44;
    }
    v22 = TpAllocWork(&WorkReturn, SmpCreateInitialSession, 0LL, &SmpCallbackEnviron);
    v23 = v22;
    v34 = v22;
    if ( v22 < 0 )
    {
      SmpLogFailure((__int64)"wmain", 476, v22);
      RtlInitUnicodeString(&DestinationString, L"Thread pool work object allocation.");
      SmpInitProgressByLine = 486;
      SmpInitReturnStatus = v23;
      SmpInitLastCall = (__int64)TpAllocWork;
      LODWORD(v13) = v23;
      v55 = v23;
      goto LABEL_44;
    }
    for ( i = 0; ; ++i )
    {
      v37[1] = i;
      if ( i >= SmpNumberInitialSessions )
      {
        break;
      }
      TpPostWork(WorkReturn);
      if ( (unsigned int)SmpNumberInitialSessions > 1 && !i )
      {
        v41 = 0;
        v40 = 0LL;
        v44[0] = 1LL;
        v44[1] = &v40;
        v45 = 2;
        do
        {
          FirstSessionId = SmpGetFirstSessionId(v25);
          SmpWaitForSubSysStartup(FirstSessionId, 2, 0LL, (__int64)&v40);
          v28 = SmpGetFirstSessionId(v27);
          v29 = SmpSearchKnownSubSysDatabase(v28, (__int64)v44);
          SmpUnlockKnownSubSysList((__int64)&v40);
        }
        while ( !v29 );
        v30 = SmpWaitForSingleSubSys((__int64)v29);
        v31 = v30;
        v34 = v30;
        if ( v30 < 0 )
        {
          SmpLogFailure((__int64)"wmain", 537, v30);
          RtlInitUnicodeString(&DestinationString, L"Failed to locate core GUI process.");
          SmpInitProgressByLine = 543;
          SmpInitReturnStatus = v31;
          SmpInitLastCall = (__int64)SmpWaitForSingleSubSys;
          LODWORD(v13) = v31;
          v55 = v31;
          goto LABEL_44;
        }
        SmpDereferenceKnownSubSys(v29);
      }
    }
    SmpGetCoreProcessIds(0, (volatile signed __int32 **)&ProviderId);
    v32 = NtWaitForMultipleObjects(1u, SmpCoreSubsysProcess, WaitAny, 0, 0LL);
    if ( v32 )
    {
      RtlInitUnicodeString(&DestinationString, L"Unexpected error code from NtWaitForMultipleObjects");
      LODWORD(v48[0]) = v32;
    }
    else
    {
      RtlInitUnicodeString(&DestinationString, L"Master Subsystem Process");
      if ( NtQueryInformationProcess(SmpCoreSubsysProcess[0], ProcessBasicInformation, v48, 0x30u, 0LL) < 0 )
      {
        v13 = -1073741823LL;
LABEL_43:
        v55 = v13;
LABEL_44:
        SmpLogFailureString((__int64)"wmain", 611, (__int64)DestinationString.Buffer, v13);
        SmpTerminate(&Parameters, 1u, 4u);
        __debugbreak();
      }
      v32 = v48[0];
    }
    v13 = v32;
    goto LABEL_43;
  }
  SmscMain(a1, (__int64)a2, a4);
  return 0LL;
}
