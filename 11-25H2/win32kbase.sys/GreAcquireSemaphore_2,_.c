/*
 * XREFs of ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?DrvAcquireChangeDisplaySettingLocks@@YAXXZ
 *     ?DxgkEngAcquireWin32kLocks@@YAXXZ
 *     ?GrepLockVisRgnFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vLock@DEVLOCKOBJ@@QEAAXAEAVPDEVOBJ@@@Z
 *     ?vLock@NEEDGRELOCK@@QEAAX_N@Z
 *     ?vLock@NEEDGRELOCK@@QEAAXAEAVPDEVOBJ@@@Z
 *     ?vLock@NEEDGRELOCK@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vLockNoDrawing@DEVLOCKOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     GreLockVisRgnWithDmcLockAcquiredEx
 *     GreSetMagicColors
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     McTemplateK0pqz_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall GreAcquireSemaphore<2,>(_ERESOURCE **a1, __int64 a2, __int64 a3)
{
  _ERESOURCE *v3; // rbx
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v5; // rdi
  __int64 *ThreadWin32Thread; // rax
  unsigned __int64 v7; // rcx
  __int64 result; // rax
  __int64 *v9; // rbx
  __int64 v10; // rdx
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v13; // r8d
  int v14; // eax

  v3 = *a1;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pqz_EtwWriteTransfer((__int64)a1, a2, a3, &v3[11], 0, L"GreLock");
  }
  GreAcquireSemaphoreInternal(v3 + 11);
  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v5 = *ThreadWin32Thread;
    }
  }
  result = v5 + 8;
  v9 = (__int64 *)((v5 + 8) & -(__int64)(v5 != 0));
  if ( v9 )
  {
    v10 = *v9;
    if ( (*v9 & 0xFFFFFFFFFFFFFFFCuLL) != 0 && (*v9 & 4) == 0 )
    {
      v7 = 0LL;
      v13 = 37;
      do
      {
        v14 = v7;
        if ( !_bittest64(&v10, v7) )
        {
          v14 = v13;
        }
        ++v7;
        v13 = v14;
      }
      while ( v7 < 0x40 );
      if ( v14 > 2 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v7, v10, (unsigned int)v14);
      }
    }
    LOBYTE(v7) = *(_BYTE *)(((v5 + 8) & -(__int64)(v5 != 0)) + 0xA);
    result = (unsigned int)(v7 + 1);
    *(_BYTE *)(((v5 + 8) & -(__int64)(v5 != 0)) + 0xA) = v7 + 1;
    if ( !(_BYTE)v7 )
    {
      *v9 |= 4uLL;
    }
  }
  return result;
}
