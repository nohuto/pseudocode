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
 *     Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct _HEAD *__fastcall FreeTimer(struct _HEAD *a1)
{
  char *v2; // rdi
  struct _HEAD *v3; // r14
  char **v4; // rsi
  __int64 v5; // rcx
  char *v6; // rax
  char *v7; // rdi
  char **v8; // rsi
  __int64 v9; // rcx
  char *v10; // rax
  __int64 v11; // rdx
  struct _HEAD **v12; // rax
  __int64 v14; // rbx
  __int64 v15; // rdx
  struct _HEAD **v16; // rcx
  __int64 v17; // rdx
  struct _HEAD **v18; // rcx
  __int64 v19; // rdx
  struct _HEAD **v20; // rcx
  _BYTE v21[8]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v22; // [rsp+28h] [rbp-8h]
  char v23; // [rsp+68h] [rbp+38h] BYREF
  int v24; // [rsp+70h] [rbp+40h]

  if ( !(unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
  {
    IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v23, a1);
    if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
    {
      v21[0] = 0;
      v22 = 0LL;
      AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v21);
      if ( (*((_DWORD *)a1 + 12) & 1) != 0 )
      {
        DecTimerCount(a1);
      }
      v15 = *((_QWORD *)a1 + 9);
      if ( *(struct _HEAD **)(v15 + 8) != (struct _HEAD *)((char *)a1 + 72) )
      {
        goto LABEL_29;
      }
      v16 = (struct _HEAD **)*((_QWORD *)a1 + 10);
      if ( *v16 != (struct _HEAD *)((char *)a1 + 72) )
      {
        goto LABEL_29;
      }
      *v16 = (struct _HEAD *)v15;
      *(_QWORD *)(v15 + 8) = v16;
      v17 = *((_QWORD *)a1 + 15);
      if ( *(struct _HEAD **)(v17 + 8) != (struct _HEAD *)((char *)a1 + 120) )
      {
        goto LABEL_29;
      }
      v18 = (struct _HEAD **)*((_QWORD *)a1 + 16);
      if ( *v18 != (struct _HEAD *)((char *)a1 + 120) )
      {
        goto LABEL_29;
      }
      *v18 = (struct _HEAD *)v17;
      *(_QWORD *)(v17 + 8) = v18;
      v19 = *((_QWORD *)a1 + 11);
      if ( *(struct _HEAD **)(v19 + 8) != (struct _HEAD *)((char *)a1 + 88) )
      {
        goto LABEL_29;
      }
      v20 = (struct _HEAD **)*((_QWORD *)a1 + 12);
      if ( *v20 != (struct _HEAD *)((char *)a1 + 88) )
      {
        goto LABEL_29;
      }
      *v20 = (struct _HEAD *)v19;
      *(_QWORD *)(v19 + 8) = v20;
      if ( !*((_QWORD *)a1 + 13) )
      {
        _bittestandreset((signed __int32 *)(W32GetUserSessionState() + 45100), *((_DWORD *)a1 + 28) - 256);
      }
      EtwTraceKillTimer((__int64)a1);
      HMAssignmentUnlock((__int64)a1 + 104);
      HMFreeObject((__int64)a1);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v21);
      IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v23);
    }
    else if ( v23 )
    {
      *(_QWORD *)(W32GetUserSessionState() + 20952) = 0LL;
    }
    return 0LL;
  }
  IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v23, a1);
  *((_DWORD *)a1 + 12) |= 0x1000u;
  if ( (*((_DWORD *)a1 + 12) & 1) != 0 )
  {
    DecTimerCountAndClearReadyFlag(a1);
  }
  if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
  {
    v21[0] = 0;
    v22 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v21);
    if ( !*((_QWORD *)a1 + 13) )
    {
      _bittestandreset((signed __int32 *)(W32GetUserSessionState() + 45100), *((_DWORD *)a1 + 28) - 256);
    }
    EtwTraceKillTimer((__int64)a1);
    HMAssignmentUnlock((__int64)a1 + 104);
    v2 = (char *)a1 + 72;
    v3 = (struct _HEAD *)*((_QWORD *)a1 + 9);
    v4 = (char **)((char *)a1 + 80);
    if ( v3 == (struct _HEAD *)((char *)a1 + 72) || *v4 == v2 )
    {
      v24 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 4674);
    }
    v5 = *(_QWORD *)v2;
    if ( *(char **)(*(_QWORD *)v2 + 8LL) == v2 )
    {
      v6 = *v4;
      if ( *(char **)*v4 == v2 )
      {
        *(_QWORD *)v6 = v5;
        *(_QWORD *)(v5 + 8) = v6;
        *v4 = v2;
        *(_QWORD *)v2 = v2;
        v7 = (char *)a1 + 120;
        v8 = (char **)((char *)a1 + 128);
        if ( *(char **)v7 == v7 || *v8 == v7 )
        {
          v24 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 4674);
        }
        v9 = *(_QWORD *)v7;
        if ( *(char **)(*(_QWORD *)v7 + 8LL) == v7 )
        {
          v10 = *v8;
          if ( *(char **)*v8 == v7 )
          {
            *(_QWORD *)v10 = v9;
            *(_QWORD *)(v9 + 8) = v10;
            *v8 = v7;
            *(_QWORD *)v7 = v7;
            v11 = *((_QWORD *)a1 + 11);
            if ( *(struct _HEAD **)(v11 + 8) == (struct _HEAD *)((char *)a1 + 88) )
            {
              v12 = (struct _HEAD **)*((_QWORD *)a1 + 12);
              if ( *v12 == (struct _HEAD *)((char *)a1 + 88) )
              {
                *v12 = (struct _HEAD *)v11;
                *(_QWORD *)(v11 + 8) = v12;
                HMFreeObject((__int64)a1);
                if ( v21[0] )
                {
                  --*(_DWORD *)(v22 + 28);
                }
                if ( v23 )
                {
                  *(_QWORD *)(W32GetUserSessionState() + 20952) = 0LL;
                }
                return v3;
              }
            }
          }
        }
      }
    }
LABEL_29:
    __fastfail(3u);
  }
  v14 = *((_QWORD *)a1 + 9);
  if ( v23 )
  {
    *(_QWORD *)(W32GetUserSessionState() + 20952) = 0LL;
  }
  return (struct _HEAD *)v14;
}
