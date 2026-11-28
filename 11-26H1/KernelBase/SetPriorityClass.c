/*
 * XREFs of SetPriorityClass @ 0x1800FD5A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BasepSetProcessPriorities @ 0x1800FD7BC (BasepSetProcessPriorities.c)
 *     BasepSetProcessBackground @ 0x1800FD8BC (BasepSetProcessBackground.c)
 *     BasepIsRealtimeAllowed @ 0x18012847C (BasepIsRealtimeAllowed.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

BOOL __stdcall SetPriorityClass(HANDLE hProcess, DWORD dwPriorityClass)
{
  HANDLE v3; // rbp
  BOOL v4; // esi
  void *IsRealtimeAllowed; // rsi
  BOOL v7; // edi
  char v8; // al
  int v9; // ebx
  int v10; // eax
  NTSTATUS v11; // ecx
  ULONG v12; // ecx
  int ProcessInformation; // [rsp+58h] [rbp+10h] BYREF

  ProcessInformation = 0;
  v3 = hProcess;
  if ( (dwPriorityClass & 0x300000) != 0 && (dwPriorityClass & 0xFFCFFFFF) == 0 )
  {
    if ( hProcess != (HANDLE)-1LL && NtCompareObjects((HANDLE)0xFFFFFFFFFFFFFFFFLL, hProcess) < 0 )
    {
      BaseSetLastNTError(-1073741585);
      return 0;
    }
    v4 = 0;
    RtlAcquireSRWLockExclusive(&BasepPriorityStateLock);
    if ( dwPriorityClass == 0x200000 )
    {
      if ( (BasepSavedPriorityState & 0xF) != 0 )
      {
        BasepSetProcessPriorities(&BasepSavedPriorityState, 1LL);
        memset_0(&BasepSavedPriorityState, 0, 0x68uLL);
LABEL_6:
        v4 = 1;
LABEL_7:
        RtlReleaseSRWLockExclusive(&BasepPriorityStateLock);
        return v4;
      }
      v12 = 403;
LABEL_27:
      RtlSetLastWin32Error(v12);
      goto LABEL_7;
    }
    if ( dwPriorityClass == 0x100000 )
    {
      if ( (BasepSavedPriorityState & 0xF) != 0 )
      {
        v12 = 402;
        goto LABEL_27;
      }
      v10 = BasepSetProcessBackground(&BasepSavedPriorityState);
      if ( v10 >= 0 )
        goto LABEL_6;
      v11 = v10;
    }
    else
    {
      v11 = -1073741584;
    }
    BaseSetLastNTError(v11);
    goto LABEL_7;
  }
  IsRealtimeAllowed = 0LL;
  v7 = 1;
  if ( (dwPriorityClass & 0x40) != 0 )
  {
    v8 = 1;
  }
  else if ( (dwPriorityClass & 0x4000) != 0 )
  {
    v8 = 5;
  }
  else if ( (dwPriorityClass & 0x20) != 0 )
  {
    v8 = 2;
  }
  else if ( (dwPriorityClass & 0x8000) != 0 )
  {
    v8 = 6;
  }
  else if ( (dwPriorityClass & 0x80u) == 0 )
  {
    if ( (dwPriorityClass & 0x100) == 0 )
    {
      RtlSetLastWin32Error(0x57u);
      return 0;
    }
    LOBYTE(hProcess) = 1;
    IsRealtimeAllowed = (void *)BasepIsRealtimeAllowed(hProcess, 0LL);
    v8 = (IsRealtimeAllowed != 0LL) + 3;
  }
  else
  {
    v8 = 3;
  }
  ProcessInformation = 2;
  BYTE2(ProcessInformation) = v8;
  v9 = NtSetInformationProcess(v3, ProcessPriorityClassEx, &ProcessInformation, 4u);
  if ( IsRealtimeAllowed )
    RtlReleasePrivilege(IsRealtimeAllowed);
  if ( v9 < 0 )
  {
    BaseSetLastNTError(v9);
    return 0;
  }
  return v7;
}
