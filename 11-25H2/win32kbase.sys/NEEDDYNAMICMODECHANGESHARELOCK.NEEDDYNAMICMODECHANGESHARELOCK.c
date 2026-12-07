/*
 * XREFs of ??0NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@_N@Z
 * Callers:
 *     NtGdiGetDeviceCapsAll
 * Callees:
 *     EngAcquireSemaphoreShared
 *     McTemplateK0pz_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

NEEDDYNAMICMODECHANGESHARELOCK *__fastcall NEEDDYNAMICMODECHANGESHARELOCK::NEEDDYNAMICMODECHANGESHARELOCK(
        NEEDDYNAMICMODECHANGESHARELOCK *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int64 v6; // rcx
  _QWORD *v7; // rdi
  __int64 v8; // r8
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v10; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 *v12; // rbx
  __int64 v13; // rdx
  char v14; // cl
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  unsigned __int64 v18; // rcx
  int v19; // r8d
  int v20; // eax

  v4 = a2;
  v7 = *(_QWORD **)(W32GetSessionState(this, a2, a3, a4) + 88);
  *(_QWORD *)this = v7;
  *((_BYTE *)this + 8) = v4;
  if ( v4 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v6, &LockAcquireShared, v8, *v7 + 624LL, L"DynamicModeChange");
    }
    EngAcquireSemaphoreShared((HSEMAPHORE)(*v7 + 624LL));
    CurrentThread = KeGetCurrentThread();
    v10 = 0LL;
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
      if ( ThreadWin32Thread )
      {
        v10 = *ThreadWin32Thread;
      }
    }
    v12 = (__int64 *)((v10 + 8) & -(__int64)(v10 != 0));
    if ( v12 )
    {
      v13 = *v12;
      if ( (*v12 & 0xFFFFFFFFFFFFFFFEuLL) != 0 && (*v12 & 2) == 0 )
      {
        v18 = 0LL;
        v19 = 37;
        do
        {
          v20 = v18;
          if ( !_bittest64(&v13, v18) )
          {
            v20 = v19;
          }
          ++v18;
          v19 = v20;
        }
        while ( v18 < 0x40 );
        if ( v20 > 1 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v18, v13, (unsigned int)v20);
        }
      }
      v14 = *(_BYTE *)(((v10 + 8) & -(__int64)(v10 != 0)) + 9);
      *(_BYTE *)(((v10 + 8) & -(__int64)(v10 != 0)) + 9) = v14 + 1;
      if ( !v14 )
      {
        *v12 |= 2uLL;
      }
    }
  }
  return this;
}
