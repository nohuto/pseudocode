/*
 * XREFs of ??1?$SEMOBJEXORSHARED@$01@@QEAA@XZ
 * Callers:
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 * Callees:
 *     ??$GrepReleaseLockValidate@$01@@YAXXZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     McTemplateK0pz_EtwWriteTransfer
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall SEMOBJEXORSHARED<2>::~SEMOBJEXORSHARED<2>(_ERESOURCE **a1, __int64 a2, __int64 a3)
{
  _ERESOURCE *v3; // rsi
  __int64 v4; // rdi
  struct _KTHREAD *CurrentThread; // rbp
  __int64 *ThreadWin32Thread; // rax
  __int64 v7; // rax
  __int64 v8; // rdi
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  v3 = *a1;
  v4 = 0LL;
  if ( *((_BYTE *)a1 + 8) )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer((__int64)a1, &LockRelease, a3, *a1, L"GreLock");
    }
    GrepReleaseLockValidate<2>();
    GreReleaseSemaphoreSharedInternal(v3);
  }
  else
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer((__int64)a1, &LockRelease, a3, *a1, L"GreLock");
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
    v7 = v4 + 8;
    v8 = -v4;
    if ( (v7 & -(__int64)(v8 != 0)) != 0 && (*(_BYTE *)((v7 & -(__int64)(v8 != 0)) + 0xA))-- == 1 )
    {
      *(_QWORD *)(v7 & -(__int64)(v8 != 0)) &= ~4uLL;
    }
    GreReleaseSemaphoreSharedInternal(v3);
  }
}
