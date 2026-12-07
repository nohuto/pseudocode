/*
 * XREFs of ??$GreAcquireSemaphoreShared@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ?GrepUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@H@Z
 *     DxgkEngAcquireStableSprite
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall GreAcquireSemaphoreShared<6,>(_QWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v3; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 result; // rax
  __int64 *v6; // rbx
  __int64 v7; // rcx
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  unsigned __int64 v10; // rdx
  int v11; // r8d
  int v12; // eax

  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"Sprite", *a1 + 1040LL);
  GreAcquireSemaphoreSharedInternal(*a1 + 1040LL);
  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v3 = *ThreadWin32Thread;
    }
  }
  result = v3 + 8;
  v6 = (__int64 *)((v3 + 8) & -(__int64)(v3 != 0));
  if ( v6 )
  {
    v7 = *v6;
    if ( (*v6 & 0xFFFFFFFFFFFFFFC0uLL) != 0 && (v7 & 0x40) == 0 )
    {
      v10 = 0LL;
      v11 = 37;
      do
      {
        v12 = v10;
        if ( !_bittest64(&v7, v10) )
        {
          v12 = v11;
        }
        ++v10;
        v11 = v12;
      }
      while ( v10 < 0x40 );
      if ( v12 > 6 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v7, v10, (unsigned int)v12);
      }
    }
    LOBYTE(v7) = *(_BYTE *)(((v3 + 8) & -(__int64)(v3 != 0)) + 0xE);
    result = (unsigned int)(v7 + 1);
    *(_BYTE *)(((v3 + 8) & -(__int64)(v3 != 0)) + 0xE) = v7 + 1;
    if ( !(_BYTE)v7 )
    {
      *v6 |= 0x40uLL;
    }
  }
  return result;
}
