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
        char a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rdi
  __int64 v6; // r8
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v8; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 *v10; // rbx
  __int64 v11; // rdx
  char v12; // cl
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  unsigned __int64 v16; // rcx
  int v17; // r8d
  int v18; // eax

  v5 = *(_QWORD **)(W32GetSessionState(this) + 88);
  *(_QWORD *)this = v5;
  *((_BYTE *)this + 8) = a2;
  if ( a2 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v4, &LockAcquireShared, v6, *v5 + 624LL, L"DynamicModeChange");
    }
    EngAcquireSemaphoreShared((HSEMAPHORE)(*v5 + 624LL));
    CurrentThread = KeGetCurrentThread();
    v8 = 0LL;
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
      if ( ThreadWin32Thread )
      {
        v8 = *ThreadWin32Thread;
      }
    }
    v10 = (__int64 *)((v8 + 8) & -(__int64)(v8 != 0));
    if ( v10 )
    {
      v11 = *v10;
      if ( (*v10 & 0xFFFFFFFFFFFFFFFEuLL) != 0 && (*v10 & 2) == 0 )
      {
        v16 = 0LL;
        v17 = 37;
        do
        {
          v18 = v16;
          if ( !_bittest64(&v11, v16) )
          {
            v18 = v17;
          }
          ++v16;
          v17 = v18;
        }
        while ( v16 < 0x40 );
        if ( v18 > 1 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v16, v11);
        }
      }
      v12 = *(_BYTE *)(((v8 + 8) & -(__int64)(v8 != 0)) + 9);
      *(_BYTE *)(((v8 + 8) & -(__int64)(v8 != 0)) + 9) = v12 + 1;
      if ( !v12 )
      {
        *v10 |= 2uLL;
      }
    }
  }
  return this;
}
