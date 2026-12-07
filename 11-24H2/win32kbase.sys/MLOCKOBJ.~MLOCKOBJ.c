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

void __fastcall MLOCKOBJ::~MLOCKOBJ(MLOCKOBJ *this)
{
  __int64 v1; // rdi
  __int64 *v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rsi
  struct _KTHREAD *CurrentThread; // rbp
  __int64 *ThreadWin32Thread; // rax
  __int64 v7; // rax
  __int64 v8; // rdi
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  v1 = 0LL;
  if ( *(_DWORD *)this )
  {
    v2 = *(__int64 **)(W32GetSessionState(this) + 88);
    v4 = *v2;
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer((__int64)v2, &LockRelease, v3, v4 + 1512, L"Hmgr");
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
        v1 = *ThreadWin32Thread;
      }
    }
    v7 = v1 + 8;
    v8 = -v1;
    if ( (v7 & -(__int64)(v8 != 0)) != 0 && (*(_BYTE *)((v7 & -(__int64)(v8 != 0)) + 0x1C))-- == 1 )
    {
      *(_QWORD *)(v7 & -(__int64)(v8 != 0)) &= ~0x100000uLL;
    }
    GreReleaseSemaphoreSharedInternal((_ERESOURCE *)(v4 + 1512));
  }
}
