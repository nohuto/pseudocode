/*
 * XREFs of _KernelBaseBaseDllInitialize @ 0x180061E3C
 * Callers:
 *     KernelBaseBaseDllInitialize @ 0x180061DB8 (KernelBaseBaseDllInitialize.c)
 * Callees:
 *     SetTEBLangID @ 0x18001348C (SetTEBLangID.c)
 *     RegKrnInitialize @ 0x1800623BC (RegKrnInitialize.c)
 *     BaseNlsThreadCleanup @ 0x1800628B4 (BaseNlsThreadCleanup.c)
 *     KernelBaseDllInitializeMemoryManager @ 0x180062950 (KernelBaseDllInitializeMemoryManager.c)
 *     BaseNlsDllInitialize @ 0x1800629F8 (BaseNlsDllInitialize.c)
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation @ 0x180063044 (TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation.c)
 *     ConsoleInitialize @ 0x1800631B0 (ConsoleInitialize.c)
 *     ConsoleCleanupConnectionState @ 0x1800644C8 (ConsoleCleanupConnectionState.c)
 *     StringCbPrintfW @ 0x180090B88 (StringCbPrintfW.c)
 *     StringCbCopyW @ 0x1800EB16C (StringCbCopyW.c)
 *     BasepUnInitComputerNameCache @ 0x180110A6C (BasepUnInitComputerNameCache.c)
 *     Feature_DiscountProcessFreezeTimeFromUnbiasedInterruptTimePrecise__private_IsEnabledDeviceUsageNoInline @ 0x180124784 (Feature_DiscountProcessFreezeTimeFromUnbiasedInterruptTimePrecise__private_IsEnabledDeviceUsageN.c)
 *     CsrpLocalSetupForSecureProcess @ 0x180191BA0 (CsrpLocalSetupForSecureProcess.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

char __fastcall KernelBaseBaseDllInitialize(__int64 a1, unsigned int a2, __int64 a3)
{
  struct _PEB *v5; // rdi
  char result; // al
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rax
  ULONG SessionId; // ebx
  char *v9; // r9
  __int16 v10; // ax
  WCHAR *v11; // r10
  WCHAR *v12; // rcx
  WCHAR *v13; // r10
  WCHAR *v14; // rcx
  PVOID v15; // rax
  REGHANDLE v16; // rcx
  __int16 v17; // ax
  BOOLEAN ServerToServerCall[4]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG Seed; // [rsp+34h] [rbp-CCh] BYREF
  HMODULE (__stdcall *ConnectionInfo)(LPCWSTR, HANDLE, DWORD); // [rsp+38h] [rbp-C8h] BYREF
  wchar_t pszDest[256]; // [rsp+40h] [rbp-C0h] BYREF

  Seed = 0;
  ServerToServerCall[0] = 0;
  v5 = NtCurrentPeb();
  Seed = (ULONG)NtCurrentTeb()->ClientId.UniqueProcess;
  if ( !a2 )
  {
    v16 = qword_1803AE040;
    qword_1803AE040 = 0LL;
    dword_1803AE020 = 0;
    EtwEventUnregister(v16);
    if ( !a3 )
    {
      v17 = BasepInitializationStage;
      if ( (unsigned __int16)BasepInitializationStage > 0x258u )
      {
        ConsoleCleanupConnectionState(&ConsoleConnectionState);
        RtlDeleteCriticalSection(&ConsoleStateLock);
        v17 = BasepInitializationStage;
      }
      if ( (unsigned __int16)v17 > 0x1F4u )
      {
        BasepUnInitComputerNameCache();
        v17 = BasepInitializationStage;
      }
      a1 = 400LL;
      if ( (unsigned __int16)v17 > 0x190u )
        BaseNlsDllInitialize(400LL, 0LL, 0LL);
      if ( BaseAnsiCommandLine.Buffer )
        RtlFreeAnsiString(&BaseAnsiCommandLine);
    }
    if ( BasepFilterInfo )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BasepFilterInfo);
    ConnectionInfo = LoadLibraryExW;
    return RegKrnInitialize(a1, a2, a3);
  }
  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      if ( ConsoleIsConsoleApplication )
        SetTEBLangID();
    }
    else if ( a2 == 3 )
    {
      RtlCleanUpTEBLangLists();
      if ( NtCurrentTeb()->SavedPriorityState )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtCurrentTeb()->SavedPriorityState);
      BaseNlsThreadCleanup();
    }
    return RegKrnInitialize(a1, a2, a3);
  }
  ProcessParameters = v5->ProcessParameters;
  BaseDllHandle = a1;
  if ( (ProcessParameters->Flags & 0x80000000) != 0 )
    BasepIsSecureProcess = 1;
  KernelBaseDllInitializeMemoryManager();
  KernelBaseGlobalData = RtlCreateTagHeap(NtCurrentPeb()->ProcessHeap, 0, (PWSTR)L"BASEDLL!", (PWSTR)L"TMP");
  SessionId = v5->SessionId;
  if ( SessionId == RtlGetCurrentServiceSessionId() )
    StringCbCopyW(pszDest, 0x200uLL, L"\\Windows");
  else
    StringCbPrintfW(pszDest, 0x200uLL, L"%ws\\%ld%ws", L"\\Sessions", SessionId, L"\\Windows");
  if ( NtQuerySystemInformation(SystemBasicInformation, &SysInfo, 0x40u, 0LL) < 0 )
    return 0;
  BasepFiberCookie = (unsigned __int64)RtlRandomEx(&Seed) << 32;
  BasepFiberCookie = RtlRandomEx(&Seed) | (unsigned __int64)BasepFiberCookie;
  BasepInitializationStage = 100;
  ConnectionInfo = (HMODULE (__stdcall *)(LPCWSTR, HANDLE, DWORD))CtrlRoutine;
  if ( (NtCurrentPeb()->ProcessParameters->Flags & 0x80000000) == 0 )
  {
    if ( CsrClientConnectToServer(pszDest, 1u, &ConnectionInfo, (PULONG)8, ServerToServerCall) >= 0 )
      goto LABEL_17;
    return 0;
  }
  if ( (int)CsrpLocalSetupForSecureProcess() < 0 )
    return 0;
  ServerToServerCall[0] = 0;
LABEL_17:
  BasepInitializationStage = 200;
  v9 = (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
     + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
     - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
  BaseStaticServerData = (__int64)v9;
  v10 = *((_WORD *)v9 + 28);
  byte_1803B3E64 = ServerToServerCall[0] != 0;
  BaseRCNumber = v10;
  qword_1803B3E68 = *(_QWORD *)v9;
  v11 = (WCHAR *)*((_QWORD *)v9 + 1);
  UnicodeString = v11;
  if ( v11 )
    v12 = (WCHAR *)((char *)v11
                  + (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
                  + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                  - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                              + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                              - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                              + 2536)
                  - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase);
  else
    v12 = 0LL;
  UnicodeString = v12;
  qword_1803B3E78 = *((_QWORD *)v9 + 2);
  v13 = (WCHAR *)*((_QWORD *)v9 + 3);
  Src = v13;
  if ( v13 )
    v14 = (WCHAR *)((char *)v13
                  + (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
                  + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                  - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                              + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                              - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                              + 2536)
                  - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase);
  else
    v14 = 0LL;
  Src = v14;
  BaseUnicodeCommandLine = v5->ProcessParameters->CommandLine;
  if ( RtlUnicodeStringToAnsiString(&BaseAnsiCommandLine, &BaseUnicodeCommandLine, 1u) < 0 )
  {
    BaseAnsiCommandLine.Buffer = 0LL;
    *(_DWORD *)&BaseAnsiCommandLine.Length = 0;
  }
  RtlSetUnhandledExceptionFilter((PRTLP_UNHANDLED_EXCEPTION_FILTER)UnhandledExceptionFilter);
  v15 = RtlEncodePointer(0LL);
  BasepInitializationStage = 400;
  BasepCurrentTopLevelFilter = v15;
  if ( !(unsigned __int8)BaseNlsDllInitialize(400LL, 1LL, BaseStaticServerData) )
    return 0;
  BasepInitializationStage = 500;
  if ( RtlInitializeCriticalSection(&stru_1803B3F10) < 0 )
    return 0;
  BasepInitializationStage = 600;
  result = ConsoleInitialize();
  if ( result )
  {
    TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation();
    BasepDiscountProcessFreezeTimeFromUnbiasedTime = (unsigned int)Feature_DiscountProcessFreezeTimeFromUnbiasedInterruptTimePrecise__private_IsEnabledDeviceUsageNoInline() != 0;
    BasepInitializationStage = 700;
    return RegKrnInitialize(a1, a2, a3);
  }
  return result;
}
