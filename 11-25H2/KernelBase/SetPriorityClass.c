/*
 * XREFs of SetPriorityClass @ 0x1800F9DB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BasepSetProcessPriorities @ 0x1800F9FD0 (BasepSetProcessPriorities.c)
 *     BasepSetProcessBackground @ 0x1800FA0D4 (BasepSetProcessBackground.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     BasepIsRealtimeAllowed @ 0x180138A14 (BasepIsRealtimeAllowed.c)
 */

BOOL __stdcall SetPriorityClass(HANDLE hProcess, DWORD dwPriorityClass)
{
  BOOL v2; // edi
  HANDLE v4; // r14
  void *IsRealtimeAllowed; // rbp
  BOOL v6; // esi
  unsigned __int8 v8; // al
  int v9; // ebx
  int v10; // eax
  NTSTATUS v11; // ecx
  ULONG v12; // ecx
  __int16 ProcessInformation; // [rsp+48h] [rbp+10h] BYREF
  __int16 ProcessInformation_2; // [rsp+4Ah] [rbp+12h]

  v2 = 0;
  v4 = hProcess;
  IsRealtimeAllowed = 0LL;
  v6 = 1;
  if ( (dwPriorityClass & 0x300000) != 0 && (dwPriorityClass & 0xFFCFFFFF) == 0 )
  {
    if ( hProcess != (HANDLE)-1LL && NtCompareObjects((HANDLE)0xFFFFFFFFFFFFFFFFLL, hProcess) < 0 )
    {
      BaseSetLastNTError(-1073741585);
      return 0;
    }
    RtlAcquireSRWLockExclusive(&BasepPriorityStateLock);
    if ( dwPriorityClass == 0x200000 )
    {
      if ( (BasepSavedPriorityState & 0xF) != 0 )
      {
        BasepSetProcessPriorities(&BasepSavedPriorityState, 1LL);
        memset_0(&BasepSavedPriorityState, 0, 0x68uLL);
LABEL_6:
        v2 = 1;
LABEL_7:
        RtlReleaseSRWLockExclusive(&BasepPriorityStateLock);
        return v2;
      }
      v12 = 403;
LABEL_30:
      RtlSetLastWin32Error(v12);
      goto LABEL_7;
    }
    if ( dwPriorityClass == 0x100000 )
    {
      if ( (BasepSavedPriorityState & 0xF) != 0 )
      {
        v12 = 402;
        goto LABEL_30;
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
  ProcessInformation_2 = v8;
  ProcessInformation = 2;
  v9 = NtSetInformationProcess(v4, ProcessPriorityClassEx, &ProcessInformation, 4u);
  if ( IsRealtimeAllowed )
    RtlReleasePrivilege(IsRealtimeAllowed);
  if ( v9 < 0 )
  {
    BaseSetLastNTError(v9);
    return 0;
  }
  return v6;
}
