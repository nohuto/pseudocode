/*
 * XREFs of UserDeleteW32Thread
 * Callers:
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     DereferenceW32Thread
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?IsAnyThreadAttached@tagQ@@QEBA_NXZ
 *     FreeMessageList
 *     FreeQueue
 *     GreDeleteFastMutex
 *     IsFreeMessageListSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall UserDeleteW32Thread(PVOID Buffer)
{
  __int64 v1; // rsi
  _DWORD *ThreadWin32Thread; // rdi
  void *v4; // rcx
  char *v5; // rcx
  char *v6; // rcx
  __int64 v7; // rax
  tagQ *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r8
  struct _KTHREAD *CurrentThread; // rdx
  char v19; // [rsp+40h] [rbp+8h] BYREF
  int v20; // [rsp+48h] [rbp+10h]

  v1 = *(_QWORD *)Buffer;
  ThreadWin32Thread = 0LL;
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v19);
  if ( *((_DWORD *)Buffer + 94) )
  {
    v20 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2519);
  }
  else
  {
    v4 = (void *)*((_QWORD *)Buffer + 97);
    if ( v4 )
    {
      ObfDereferenceObject(v4);
    }
    v5 = (char *)*((_QWORD *)Buffer + 117);
    if ( v5 )
    {
      GreDeleteFastMutex(v5);
    }
    v6 = (char *)*((_QWORD *)Buffer + 68);
    if ( v6 )
    {
      GreDeleteFastMutex(v6);
    }
    *((_QWORD *)Buffer + 97) = MmUserProbeAddress;
    *((_QWORD *)Buffer + 117) = MmUserProbeAddress;
    *((_QWORD *)Buffer + 68) = MmUserProbeAddress;
    v7 = *((_QWORD *)Buffer + 59);
    if ( v7 )
    {
      if ( !*(_DWORD *)(v7 + 504) )
      {
        v20 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2452);
      }
      --*(_DWORD *)(*((_QWORD *)Buffer + 59) + 504LL);
      v8 = (tagQ *)*((_QWORD *)Buffer + 59);
      if ( !*((_DWORD *)v8 + 126) && !tagQ::IsAnyThreadAttached(v8) )
      {
        if ( (int)IsFreeMessageListSupported(v10, v9, v11, v12) >= 0 )
        {
          FreeMessageList(*((_QWORD *)Buffer + 59) + 40LL, v13, v14, v15);
        }
        FreeQueue(*((char **)Buffer + 59), v13);
      }
    }
    if ( *((_QWORD *)Buffer + 62) )
    {
      DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)Buffer + 62);
    }
    ThreadWin32Thread = (_DWORD *)PsGetThreadWin32Thread(v1);
    *(_QWORD *)ThreadWin32Thread = 0LL;
    GreDeleteFastMutex((char *)Buffer);
    CurrentThread = KeGetCurrentThread();
    if ( (struct _KTHREAD *)v1 == CurrentThread )
    {
      ThreadWin32Thread[6] |= 0x10u;
    }
    else
    {
      PsSetThreadWin32Thread(v1, 0LL, (__int64)ThreadWin32Thread);
    }
  }
  if ( !v19 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v16, (__int64)CurrentThread, v17);
  }
  if ( ThreadWin32Thread )
  {
    ExFreePoolWithTag(ThreadWin32Thread, 0);
  }
}
