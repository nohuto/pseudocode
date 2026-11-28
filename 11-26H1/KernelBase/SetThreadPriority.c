/*
 * XREFs of SetThreadPriority @ 0x1800C9730
 * Callers:
 *     CtrlRoutine @ 0x1800C94E0 (CtrlRoutine.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BasepSetThreadBackground @ 0x1800C9A28 (BasepSetThreadBackground.c)
 */

BOOL __stdcall SetThreadPriority(HANDLE hThread, int nPriority)
{
  int v2; // eax
  struct _TEB *v4; // rdi
  int InformationThread; // eax
  BOOL v6; // ebx
  _DWORD *SavedPriorityState; // rsi
  int v8; // eax
  THREADINFOCLASS v9; // edx
  NTSTATUS v10; // ecx
  _OWORD v11[3]; // [rsp+30h] [rbp-48h] BYREF
  int ThreadInformation; // [rsp+88h] [rbp+10h] BYREF
  void *v13; // [rsp+90h] [rbp+18h] BYREF

  ThreadInformation = nPriority;
  v13 = 0LL;
  memset(v11, 0, 44);
  if ( (nPriority & 0x30000) != 0 && (nPriority & 0xFFFCFFFF) == 0 )
  {
    v4 = NtCurrentTeb();
    if ( hThread != (HANDLE)-2LL )
    {
      InformationThread = NtQueryInformationThread(hThread, ThreadBasicInformation, v11, 0x30u, 0LL);
      if ( InformationThread < 0 )
      {
        BaseSetLastNTError(InformationThread);
        return 0;
      }
      if ( (HANDLE)*((_QWORD *)&v11[1] + 1) != v4->ClientId.UniqueThread )
      {
        BaseSetLastNTError(-1073741585);
        return 0;
      }
    }
    v6 = 0;
    RtlAcquireSRWLockShared(&BasepPriorityStateLock);
    if ( ThreadInformation != 0x20000 )
    {
      if ( ThreadInformation == 0x10000 )
      {
        if ( v4->SavedPriorityState )
        {
          RtlSetLastWin32Error(0x190u);
          goto LABEL_15;
        }
        if ( (BasepSavedPriorityState & 0xF) != 0 )
        {
          RtlSetLastWin32Error(0x192u);
          goto LABEL_15;
        }
        v8 = BasepSetThreadBackground(&v13);
        if ( v8 >= 0 )
        {
          v4->SavedPriorityState = v13;
LABEL_21:
          v6 = 1;
          TpCaptureCaller(TpTraceThreadPriority);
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
    SavedPriorityState = v4->SavedPriorityState;
    if ( !SavedPriorityState )
    {
      RtlSetLastWin32Error(0x191u);
LABEL_15:
      RtlReleaseSRWLockShared(&BasepPriorityStateLock);
      return v6;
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
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4->SavedPriorityState);
    v4->SavedPriorityState = 0LL;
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
  v2 = NtSetInformationThread(hThread, ThreadBasePriority, &ThreadInformation, 4u);
  if ( v2 < 0 )
  {
    BaseSetLastNTError(v2);
    return 0;
  }
  else
  {
    TpCaptureCaller(TpTraceThreadPriority);
    return 1;
  }
}
