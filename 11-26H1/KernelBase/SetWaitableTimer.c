/*
 * XREFs of SetWaitableTimer @ 0x18008C1A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BasePrepareReasonContext @ 0x18008C46C (BasePrepareReasonContext.c)
 */

BOOL __stdcall SetWaitableTimer(
        HANDLE hTimer,
        const LARGE_INTEGER *lpDueTime,
        LONG lPeriod,
        PTIMERAPCROUTINE pfnCompletionRoutine,
        LPVOID lpArgToCompletionRoutine,
        BOOL fResume)
{
  _DWORD *v7; // rcx
  void *v11; // rdi
  int v12; // eax
  int v13; // ebx
  ULONG v14; // ecx
  _BOOL8 v15; // rax
  NTSTATUS v16; // eax
  _DWORD v18[2]; // [rsp+20h] [rbp-88h] BYREF
  __int128 v19; // [rsp+28h] [rbp-80h]
  __int64 v20; // [rsp+38h] [rbp-70h]
  __int128 TimerSetInformation; // [rsp+40h] [rbp-68h] BYREF
  __int128 v22; // [rsp+50h] [rbp-58h]
  __int128 v23; // [rsp+60h] [rbp-48h]
  void *v24; // [rsp+B8h] [rbp+10h] BYREF

  v19 = 0LL;
  v20 = 0LL;
  v7 = v18;
  if ( !fResume )
    v7 = 0LL;
  v18[0] = 0;
  v18[1] = 0x80000000;
  v24 = 0LL;
  v11 = 0LL;
  TimerSetInformation = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( lpDueTime && lPeriod >= 0 )
  {
    if ( v7 )
    {
      v16 = BasePrepareReasonContext(v7, &v24);
      if ( v16 < 0 )
      {
        BaseSetLastNTError(v16);
        LODWORD(v15) = 0;
        return v15;
      }
      v11 = v24;
    }
    *(LARGE_INTEGER *)&TimerSetInformation = *lpDueTime;
    *(_QWORD *)&v22 = lpArgToCompletionRoutine;
    *((_QWORD *)&TimerSetInformation + 1) = pfnCompletionRoutine;
    *((_QWORD *)&v22 + 1) = v11;
    v23 = (unsigned int)lPeriod;
    v12 = NtSetTimerEx(hTimer, TimerSetCoalescableTimer, &TimerSetInformation, 0x30u);
    v13 = v12;
    if ( v12 < 0 )
    {
      BaseSetLastNTError(v12);
    }
    else
    {
      if ( v12 == 1073741861 )
        v14 = 50;
      else
        v14 = 0;
      RtlSetLastWin32Error(v14);
    }
    if ( v11 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
    return v13 >= 0;
  }
  else
  {
    BaseSetLastNTError(-1073741811);
    LODWORD(v15) = 0;
  }
  return v15;
}
