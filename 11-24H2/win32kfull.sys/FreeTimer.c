/*
 * XREFs of FreeTimer
 * Callers:
 *     ?InitiateWin32kCleanup@@YAXXZ
 *     DestroyThreadsTimers
 *     DestroyWindowsTimers
 *     FindTimer
 *     NtUserKillTimer
 * Callees:
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAU_HEAD@@@Z
 *     ??1IdentifyPrimaryDestroyTarget@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?DecTimerCount@@YAXPEAUtagTIMER@@@Z
 *     ?DecTimerCountAndClearReadyFlag@@YAXPEAUtagTIMER@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct tagTIMER *__fastcall FreeTimer(struct tagTIMER *a1)
{
  AtomicExecutionCheck *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 CurrentThreadWin32Thread; // rbp
  char *v7; // rdi
  struct tagTIMER *v8; // r14
  char **v9; // rsi
  __int64 v10; // rcx
  char *v11; // rax
  char *v12; // rdi
  char **v13; // rsi
  __int64 v14; // rcx
  char *v15; // rax
  __int64 v16; // rdx
  struct tagTIMER **v17; // rcx
  __int64 v18; // rcx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rdx
  struct tagTIMER **v23; // rcx
  __int64 v24; // rdx
  struct tagTIMER **v25; // rcx
  __int64 v26; // rdx
  struct tagTIMER **v27; // rcx
  _BYTE v28[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v29; // [rsp+28h] [rbp-30h]
  char v30; // [rsp+68h] [rbp+10h] BYREF
  int v31; // [rsp+70h] [rbp+18h]

  if ( !(unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
  {
    IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v30, a1);
    if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
    {
      v28[0] = 0;
      v29 = 0LL;
      AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v28);
      if ( (*((_DWORD *)a1 + 12) & 1) != 0 )
      {
        DecTimerCount(a1);
      }
      v22 = *((_QWORD *)a1 + 9);
      if ( *(struct tagTIMER **)(v22 + 8) != (struct tagTIMER *)((char *)a1 + 72) )
      {
        goto LABEL_27;
      }
      v23 = (struct tagTIMER **)*((_QWORD *)a1 + 10);
      if ( *v23 != (struct tagTIMER *)((char *)a1 + 72) )
      {
        goto LABEL_27;
      }
      *v23 = (struct tagTIMER *)v22;
      *(_QWORD *)(v22 + 8) = v23;
      v24 = *((_QWORD *)a1 + 15);
      if ( *(struct tagTIMER **)(v24 + 8) != (struct tagTIMER *)((char *)a1 + 120) )
      {
        goto LABEL_27;
      }
      v25 = (struct tagTIMER **)*((_QWORD *)a1 + 16);
      if ( *v25 != (struct tagTIMER *)((char *)a1 + 120) )
      {
        goto LABEL_27;
      }
      *v25 = (struct tagTIMER *)v24;
      *(_QWORD *)(v24 + 8) = v25;
      v26 = *((_QWORD *)a1 + 11);
      if ( *(struct tagTIMER **)(v26 + 8) != (struct tagTIMER *)((char *)a1 + 88) )
      {
        goto LABEL_27;
      }
      v27 = (struct tagTIMER **)*((_QWORD *)a1 + 12);
      if ( *v27 != (struct tagTIMER *)((char *)a1 + 88) )
      {
        goto LABEL_27;
      }
      *v27 = (struct tagTIMER *)v26;
      *(_QWORD *)(v26 + 8) = v27;
      if ( !*((_QWORD *)a1 + 13) )
      {
        _bittestandreset((signed __int32 *)(W32GetUserSessionState(v27) + 45100), *((_DWORD *)a1 + 28) - 256);
      }
      EtwTraceKillTimer((__int64)a1);
      HMAssignmentUnlock((__int64)a1 + 104);
      HMFreeObject((__int64)a1);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v28);
      IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v30);
    }
    else if ( v30 )
    {
      *(_QWORD *)(W32GetUserSessionState(v20) + 20952) = 0LL;
    }
    return 0LL;
  }
  IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v30, a1);
  *((_DWORD *)a1 + 12) |= 0x1000u;
  if ( (*((_DWORD *)a1 + 12) & 1) != 0 )
  {
    DecTimerCountAndClearReadyFlag(a1);
  }
  if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
  {
    AtomicExecutionCheck::EnforceConsistency(v2);
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v4, v3);
    ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
    if ( !*((_QWORD *)a1 + 13) )
    {
      _bittestandreset((signed __int32 *)(W32GetUserSessionState(v5) + 45100), *((_DWORD *)a1 + 28) - 256);
    }
    EtwTraceKillTimer((__int64)a1);
    HMAssignmentUnlock((__int64)a1 + 104);
    v7 = (char *)a1 + 72;
    v8 = (struct tagTIMER *)*((_QWORD *)a1 + 9);
    v9 = (char **)((char *)a1 + 80);
    if ( v8 == (struct tagTIMER *)((char *)a1 + 72) || *v9 == v7 )
    {
      v31 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 4674);
    }
    v10 = *(_QWORD *)v7;
    if ( *(char **)(*(_QWORD *)v7 + 8LL) == v7 )
    {
      v11 = *v9;
      if ( *(char **)*v9 == v7 )
      {
        *(_QWORD *)v11 = v10;
        *(_QWORD *)(v10 + 8) = v11;
        *v9 = v7;
        *(_QWORD *)v7 = v7;
        v12 = (char *)a1 + 120;
        v13 = (char **)((char *)a1 + 128);
        if ( *(char **)v12 == v12 || *v13 == v12 )
        {
          v31 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 4674);
        }
        v14 = *(_QWORD *)v12;
        if ( *(char **)(*(_QWORD *)v12 + 8LL) == v12 )
        {
          v15 = *v13;
          if ( *(char **)*v13 == v12 )
          {
            *(_QWORD *)v15 = v14;
            *(_QWORD *)(v14 + 8) = v15;
            *v13 = v12;
            *(_QWORD *)v12 = v12;
            v16 = *((_QWORD *)a1 + 11);
            if ( *(struct tagTIMER **)(v16 + 8) == (struct tagTIMER *)((char *)a1 + 88) )
            {
              v17 = (struct tagTIMER **)*((_QWORD *)a1 + 12);
              if ( *v17 == (struct tagTIMER *)((char *)a1 + 88) )
              {
                *v17 = (struct tagTIMER *)v16;
                *(_QWORD *)(v16 + 8) = v17;
                HMFreeObject((__int64)a1);
                --*(_DWORD *)(CurrentThreadWin32Thread + 28);
                if ( v30 )
                {
                  *(_QWORD *)(W32GetUserSessionState(v18) + 20952) = 0LL;
                }
                return v8;
              }
            }
          }
        }
      }
    }
LABEL_27:
    __fastfail(3u);
  }
  v21 = *((_QWORD *)a1 + 9);
  if ( v30 )
  {
    *(_QWORD *)(W32GetUserSessionState(v2) + 20952) = 0LL;
  }
  return (struct tagTIMER *)v21;
}
