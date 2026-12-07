/*
 * XREFs of ??$GrepAcquireLockValidate@$01@@YAXXZ
 * Callers:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     GreDwmNotifySpriteMonitorChange
 *     GrePtInSprite
 *     GreUpdateSpriteVisRgn
 *     GreZorderSprite
 *     vCleanupUMWindowlessSprite
 *     zzzLockDisplayAreaAndInvalidateDCCache
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

__int64 GrepAcquireLockValidate<2>()
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v1; // rdi
  __int64 *ThreadWin32Thread; // rax
  unsigned __int64 v3; // rcx
  __int64 result; // rax
  __int64 *v5; // rbx
  __int64 v6; // rdx
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v9; // r8d
  int v10; // eax

  CurrentThread = KeGetCurrentThread();
  v1 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v1 = *ThreadWin32Thread;
    }
  }
  result = v1 + 8;
  v5 = (__int64 *)((v1 + 8) & -(__int64)(v1 != 0));
  if ( v5 )
  {
    v6 = *v5;
    if ( (*v5 & 0xFFFFFFFFFFFFFFFCuLL) != 0 && (*v5 & 4) == 0 )
    {
      v3 = 0LL;
      v9 = 37;
      do
      {
        v10 = v3;
        if ( !_bittest64(&v6, v3) )
        {
          v10 = v9;
        }
        ++v3;
        v9 = v10;
      }
      while ( v3 < 0x40 );
      if ( v10 > 2 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v3, v6, (unsigned int)v10);
      }
    }
    LOBYTE(v3) = *(_BYTE *)(((v1 + 8) & -(__int64)(v1 != 0)) + 0xA);
    result = (unsigned int)(v3 + 1);
    *(_BYTE *)(((v1 + 8) & -(__int64)(v1 != 0)) + 0xA) = v3 + 1;
    if ( !(_BYTE)v3 )
    {
      *v5 |= 4uLL;
    }
  }
  return result;
}
