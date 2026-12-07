/*
 * XREFs of ??1MLOCKOBJ@@QEAA@XZ
 * Callers:
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     McTemplateK0pz_EtwWriteTransfer
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall MLOCKOBJ::~MLOCKOBJ(MLOCKOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rsi
  struct _KTHREAD *CurrentThread; // rbp
  __int64 *ThreadWin32Thread; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  v4 = 0LL;
  if ( *(_DWORD *)this )
  {
    v5 = *(__int64 **)(W32GetSessionState(this, a2, a3, a4) + 88);
    v7 = *v5;
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer((__int64)v5, &LockRelease, v6, v7 + 1512, L"Hmgr");
    }
    CurrentThread = KeGetCurrentThread();
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
      if ( ThreadWin32Thread )
      {
        v4 = *ThreadWin32Thread;
      }
    }
    v10 = v4 + 8;
    v11 = -v4;
    if ( (v10 & -(__int64)(v11 != 0)) != 0 && (*(_BYTE *)((v10 & -(__int64)(v11 != 0)) + 0x1C))-- == 1 )
    {
      *(_QWORD *)(v10 & -(__int64)(v11 != 0)) &= ~0x100000uLL;
    }
    GreReleaseSemaphoreSharedInternal((_ERESOURCE *)(v7 + 1512));
  }
}
