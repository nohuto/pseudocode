/*
 * XREFs of ??$GrepAcquireLockValidate@$0CE@@@YAXXZ
 * Callers:
 *     ??0?$SEMOBJ@$0CE@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?bUnMapImmediate@SURFACE@@QEAAHXZ
 *     ?Map@SURFACE@@QEAA?AW4SurfaceMapStatus@1@XZ
 *     GdiUnmapGDIW32PIDLockedBitmaps
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

__int64 GrepAcquireLockValidate<36>()
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned __int64 v1; // rdi
  __int64 v2; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 result; // rax
  __int64 *v5; // rbx
  __int64 v6; // rcx
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  unsigned int v9; // edx

  CurrentThread = KeGetCurrentThread();
  v1 = 0LL;
  v2 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v2 = *ThreadWin32Thread;
    }
  }
  result = v2 + 8;
  v5 = (__int64 *)((v2 + 8) & -(__int64)(v2 != 0));
  if ( v5 )
  {
    v6 = *v5;
    result = 0xFFFFFFF000000000uLL;
    if ( (*v5 & 0xFFFFFFF000000000uLL) != 0 && (v6 & 0x1000000000LL) == 0 )
    {
      v9 = 37;
      do
      {
        result = (unsigned int)v1;
        if ( !_bittest64(&v6, v1) )
        {
          result = v9;
        }
        ++v1;
        v9 = result;
      }
      while ( v1 < 0x40 );
      if ( (int)result > 36 )
      {
        result = MicrosoftTelemetryAssertTriggeredNoArgsKM(v6, (unsigned int)result);
      }
    }
    *v5 |= 0x1000000000uLL;
  }
  return result;
}
