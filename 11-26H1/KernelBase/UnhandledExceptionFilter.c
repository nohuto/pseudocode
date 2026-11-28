/*
 * XREFs of UnhandledExceptionFilter @ 0x180113180
 * Callers:
 *     BaseFiberStart @ 0x180106960 (BaseFiberStart.c)
 * Callees:
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180027550 (FreeLibrary.c)
 *     VirtualFreeEx @ 0x1800A98B0 (VirtualFreeEx.c)
 *     WerpLaunchAeDebug @ 0x1800A998C (WerpLaunchAeDebug.c)
 *     WerpGetDebugger @ 0x1800AA3EC (WerpGetDebugger.c)
 *     VirtualAllocExNuma @ 0x1800BA0C0 (VirtualAllocExNuma.c)
 *     GetErrorMode @ 0x1800C17F0 (GetErrorMode.c)
 *     BasepFillUEFInfo @ 0x1800ECA48 (BasepFillUEFInfo.c)
 *     TerminateProcess @ 0x180103980 (TerminateProcess.c)
 *     RaiseFailFastException @ 0x18010D2B0 (RaiseFailFastException.c)
 *     BasepIsDebugPortPresent @ 0x18012AAB8 (BasepIsDebugPortPresent.c)
 *     DbgPrint_0 @ 0x1801308D0 (DbgPrint_0.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     IsBasepReportFaultPresent @ 0x180133880 (IsBasepReportFaultPresent.c)
 *     BasepIsKernelDebuggerPresent @ 0x180191950 (BasepIsKernelDebuggerPresent.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LONG __stdcall UnhandledExceptionFilter(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  struct _EXCEPTION_POINTERS *v3; // r12
  int v4; // eax
  __int64 (__fastcall *v5)(struct _EXCEPTION_POINTERS *); // rax
  __int64 (__fastcall *v6)(struct _EXCEPTION_POINTERS *); // rdi
  int v7; // eax
  LONG v8; // esi
  LONG result; // eax
  int v10; // r14d
  int v11; // edi
  HMODULE Library; // r12
  ULONG LastErrorValue; // ecx
  __int64 v14; // rdi
  _DWORD *v15; // rax
  __int64 v16; // rcx
  NTSTATUS *ExceptionRecord; // rcx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  ULONG v20; // eax
  int v21; // r14d
  ULONG Response; // [rsp+38h] [rbp-D0h] BYREF
  __int64 ProcessInformation; // [rsp+40h] [rbp-C8h] BYREF
  int v25; // [rsp+48h] [rbp-C0h]
  int v26; // [rsp+4Ch] [rbp-BCh]
  PEXCEPTION_POINTERS ExceptionPointers; // [rsp+50h] [rbp-B8h]
  ULONG v28; // [rsp+60h] [rbp-A8h]
  ULONG v29; // [rsp+64h] [rbp-A4h]
  HMODULE v30; // [rsp+68h] [rbp-A0h]
  _BYTE JobInformation[16]; // [rsp+70h] [rbp-98h] BYREF
  int v32; // [rsp+80h] [rbp-88h]
  unsigned __int64 Parameters[4]; // [rsp+B0h] [rbp-58h] BYREF

  ExceptionPointers = ExceptionInfo;
  v26 = 4;
  Response = 6;
  memset_0(JobInformation, 0, 0x40uLL);
  ProcessInformation = 0LL;
  if ( (ExceptionInfo->ExceptionRecord->ExceptionFlags & 0x10) != 0 )
    return 0;
  if ( ExceptionInfo->ExceptionRecord->ExceptionCode == -1073740791
    && ((unsigned int)BasepIsKernelDebuggerPresent() || (unsigned int)BasepIsDebugPortPresent()) )
  {
    DbgPrint_0("\r\nSTATUS_STACK_BUFFER_OVERRUN encountered\r\n");
    __debugbreak();
  }
  v3 = ExceptionInfo;
  if ( (unsigned __int8)IsBasepReportFaultPresent() )
    v4 = CheckForReadOnlyResourceFilter(ExceptionInfo);
  else
    v4 = 0;
  if ( v4 == -1 )
    return -1;
  if ( (unsigned int)BasepIsDebugPortPresent() )
    return 0;
  if ( RtlKnownExceptionFilter(ExceptionInfo) != -1 )
  {
    ProcessInformation = 8LL;
    NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessFaultInformation, &ProcessInformation, 8u);
  }
  RtlAcquireSRWLockExclusive(&BasepUEFLock);
  if ( BasepIsSecureProcess
    || (v5 = (__int64 (__fastcall *)(struct _EXCEPTION_POINTERS *))RtlDecodePointer(BasepCurrentTopLevelFilter),
        (v6 = v5) == 0LL)
    || !(unsigned int)BasepFillUEFInfo(v5, (__int64)BasepFilterInfo + 568)
    || *(_QWORD *)BasepFilterInfo != *((_QWORD *)BasepFilterInfo + 71)
    || *((_QWORD *)BasepFilterInfo + 1) != *((_QWORD *)BasepFilterInfo + 72)
    || (v7 = *((_DWORD *)BasepFilterInfo + 4), v7 != *((_DWORD *)BasepFilterInfo + 146)) )
  {
    v8 = 1;
LABEL_27:
    RtlReleaseSRWLockExclusive(&BasepUEFLock);
    goto LABEL_28;
  }
  v8 = 1;
  if ( (v7 & 0x1040000) != 0
    && !RtlEqualUnicodeString(
          (PCUNICODE_STRING)((char *)BasepFilterInfo + 24),
          (PCUNICODE_STRING)BasepFilterInfo + 37,
          1u) )
  {
    goto LABEL_27;
  }
  RtlReleaseSRWLockExclusive(&BasepUEFLock);
  result = v6(ExceptionInfo);
  if ( ((result + 1) & 0xFFFFFFFD) == 0 )
    return result;
  if ( result || !(unsigned int)BasepIsDebugPortPresent() )
  {
LABEL_28:
    if ( RtlKnownExceptionFilter(ExceptionInfo) != -1 )
    {
      ProcessInformation = 1LL;
      NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessFaultInformation, &ProcessInformation, 8u);
      if ( BasepIsSecureProcess )
        return 0;
      if ( (GetErrorMode() & 2) != 0
        || (RtlGetThreadErrorMode() & 0x20) != 0
        || NtQueryInformationJobObject(0LL, JobObjectBasicLimitInformation, JobInformation, 0x40u, 0LL) >= 0
        && (v32 & 0x400) != 0 )
      {
        return v8;
      }
      v10 = 4;
      if ( (unsigned __int8)IsBasepReportFaultPresent() )
      {
        v11 = 0;
        v25 = 0;
        Library = LoadLibraryExW(L"ext-ms-win-kernel32-errorhandling-l1-1-0.dll", 0LL, 0);
        v30 = Library;
        LastErrorValue = 0;
        if ( !Library )
        {
          LastErrorValue = NtCurrentTeb()->LastErrorValue;
          v28 = LastErrorValue;
          v29 = LastErrorValue;
        }
        if ( !LastErrorValue || LastErrorValue == 126 )
        {
          v10 = BasepReportFault(ExceptionInfo, 1LL);
          v26 = v10;
          v11 = 1;
          v25 = 1;
        }
        if ( Library )
          FreeLibrary(Library);
        if ( v10 == 3 || (unsigned int)(v10 - 9) <= 1 || !v11 )
          RaiseFailFastException(ExceptionInfo->ExceptionRecord, ExceptionInfo->ContextRecord, 0);
        v3 = ExceptionInfo;
      }
      if ( v10 == 8 || v10 == 6 && (unsigned int)BasepIsDebugPortPresent() )
        return 0;
      v14 = 0LL;
      if ( v10 != 4 )
        goto LABEL_83;
      v15 = VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x250uLL, 0x1000u, 4u, 0xFFFFFFFF);
      v14 = (__int64)v15;
      if ( !v15 )
        return 0;
      *v15 &= ~1u;
      if ( (unsigned __int8)IsBasepReportFaultPresent()
        && ((int)WerpGetDebugger(v16, (int *)v14) < 0 || !*(_WORD *)(v14 + 4)) )
      {
        *(_DWORD *)v14 &= ~1u;
      }
      if ( (*(_BYTE *)v14 & 2) != 0 )
      {
LABEL_73:
        if ( (*(_BYTE *)v14 & 1) != 0 && (Response == 3 || (*(_BYTE *)v14 & 2) != 0) )
        {
          if ( BasepAlreadyHadHardError )
          {
LABEL_84:
            NtTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, v3->ExceptionRecord->ExceptionCode);
LABEL_85:
            if ( v14 )
              VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, (LPVOID)v14, 0LL, 0x8000u);
            return v8;
          }
          if ( !byte_1803B3E64 )
          {
            v21 = -2147467259;
            if ( (unsigned __int8)IsBasepReportFaultPresent() )
              v21 = WerpLaunchAeDebug(
                      -1LL,
                      -2LL,
                      (__int64)v3->ExceptionRecord,
                      &ExceptionInfo->ContextRecord->P1Home,
                      v14);
            if ( v21 < 0 )
              BasepAlreadyHadHardError = 1;
            v8 = 0;
            goto LABEL_85;
          }
        }
LABEL_83:
        if ( !BasepAlreadyHadHardError )
          goto LABEL_85;
        goto LABEL_84;
      }
      ExceptionRecord = (NTSTATUS *)v3->ExceptionRecord;
      Parameters[0] = v3->ExceptionRecord->ExceptionCode;
      Parameters[1] = *((_QWORD *)ExceptionRecord + 2);
      if ( *ExceptionRecord == -1073741818 )
      {
        if ( (unsigned int)ExceptionRecord[6] >= 3 )
        {
          v18 = *((_QWORD *)ExceptionRecord + 6);
LABEL_63:
          Parameters[2] = v18;
          if ( (unsigned int)ExceptionRecord[6] < 2 )
            v19 = 0LL;
          else
            v19 = *((_QWORD *)ExceptionRecord + 5);
          Parameters[3] = v19;
          if ( (NtCurrentPeb()->NtGlobalFlag & 0x20000000) != 0 )
          {
            DbgPrint_0("\r\nUnhandled exception encountered\r\n");
            __debugbreak();
          }
          if ( (*(_BYTE *)v14 & 1) == 0 || (v20 = 2, BasepAlreadyHadHardError) )
            v20 = 1;
          if ( (unsigned int)NtRaiseHardError(-805306044, 4u, 0, Parameters, v20, &Response) >> 30 == 3 )
            Response = 6;
          goto LABEL_73;
        }
      }
      else if ( ExceptionRecord[6] )
      {
        v18 = *((_QWORD *)ExceptionRecord + 4);
        goto LABEL_63;
      }
      v18 = 0LL;
      goto LABEL_63;
    }
    return -1;
  }
  return 0;
}
