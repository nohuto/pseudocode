/*
 * XREFs of SetThreadPriority @ 0x1800C7B60
 * Callers:
 *     CtrlRoutine @ 0x1800C7900 (CtrlRoutine.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BasepSetThreadBackground @ 0x1800C7E5C (BasepSetThreadBackground.c)
 */

BOOL __stdcall SetThreadPriority(HANDLE hThread, int nPriority)
{
  BOOL v2; // ebx
  int v3; // eax
  struct _TEB *v5; // rdi
  int v6; // eax
  _DWORD *SavedPriorityState; // rsi
  int v8; // eax
  THREADINFOCLASS v9; // edx
  NTSTATUS v10; // ecx
  __int128 v11; // [rsp+30h] [rbp-38h] BYREF
  __int128 v12; // [rsp+40h] [rbp-28h]
  __int64 v13; // [rsp+50h] [rbp-18h]
  int v14; // [rsp+58h] [rbp-10h]
  int ThreadInformation; // [rsp+78h] [rbp+10h] BYREF
  void *v16; // [rsp+80h] [rbp+18h] BYREF

  ThreadInformation = nPriority;
  v2 = 0;
  v13 = 0LL;
  v14 = 0;
  v16 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( (nPriority & 0x30000) != 0 && (nPriority & 0xFFFCFFFF) == 0 )
  {
    v5 = NtCurrentTeb();
    if ( hThread != (HANDLE)-2LL )
    {
      v6 = NtQueryInformationThread(hThread, ThreadBasicInformation, &v11, 0x30u, 0LL);
      if ( v6 < 0 )
      {
        BaseSetLastNTError(v6);
        return 0;
      }
      if ( (HANDLE)*((_QWORD *)&v12 + 1) != v5->ClientId.UniqueThread )
      {
        BaseSetLastNTError(-1073741585);
        return 0;
      }
    }
    RtlAcquireSRWLockShared(&BasepPriorityStateLock);
    if ( ThreadInformation != 0x20000 )
    {
      if ( ThreadInformation == 0x10000 )
      {
        if ( v5->SavedPriorityState )
        {
          RtlSetLastWin32Error(0x190u);
          goto LABEL_15;
        }
        if ( (BasepSavedPriorityState & 0xF) != 0 )
        {
          RtlSetLastWin32Error(0x192u);
          goto LABEL_15;
        }
        v8 = BasepSetThreadBackground(&v16);
        if ( v8 >= 0 )
        {
          v5->SavedPriorityState = v16;
LABEL_21:
          TpCaptureCaller(TpTraceThreadPriority);
          v2 = 1;
          goto LABEL_15;
        }
        v10 = v8;
      }
      else
      {
        v10 = -1073741584;
      }
      BaseSetLastNTError(v10);
      goto LABEL_15;
    }
    SavedPriorityState = v5->SavedPriorityState;
    if ( !SavedPriorityState )
    {
      RtlSetLastWin32Error(0x191u);
LABEL_15:
      RtlReleaseSRWLockShared(&BasepPriorityStateLock);
      return v2;
    }
    if ( (*SavedPriorityState & 2) != 0 )
    {
      v9 = ThreadBasePriority;
    }
    else
    {
      if ( (*SavedPriorityState & 1) == 0 )
        goto LABEL_25;
      v9 = ThreadActualBasePriority;
    }
    NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, v9, SavedPriorityState + 1, 4u);
LABEL_25:
    if ( (*(_BYTE *)SavedPriorityState & 4) != 0 )
      NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadPagePriority, SavedPriorityState + 2, 4u);
    if ( (*(_BYTE *)SavedPriorityState & 8) != 0 )
      NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadIoPriority, SavedPriorityState + 3, 4u);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5->SavedPriorityState);
    v5->SavedPriorityState = 0LL;
    goto LABEL_21;
  }
  if ( nPriority == 15 )
  {
    ThreadInformation = 16;
  }
  else if ( nPriority == -15 )
  {
    ThreadInformation = -16;
  }
  v3 = NtSetInformationThread(hThread, ThreadBasePriority, &ThreadInformation, 4u);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
    return 0;
  }
  else
  {
    TpCaptureCaller(TpTraceThreadPriority);
    return 1;
  }
}
