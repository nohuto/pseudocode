/*
 * XREFs of KiShouldLogUserModeReturnMismatch
 * Callers:
 *     KiLogControlProtectionUserModeReturnMismatch
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

char __fastcall KiShouldLogUserModeReturnMismatch(_KPROCESS *a1, int a2, __int64 a3)
{
  unsigned __int64 *UserCetLogging; // rdi
  char v4; // bp
  int v6; // edx
  int v7; // edx
  __int64 v8; // rsi
  unsigned int v9; // r8d
  int v10; // r12d
  unsigned int i; // edx
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v14; // rax
  __int64 *v15; // r14
  __int64 v16; // rdx
  unsigned __int64 v17; // r8
  unsigned int j; // ecx

  UserCetLogging = (unsigned __int64 *)a1->UserCetLogging;
  v4 = 0;
  v6 = a2 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
      {
        return 0;
      }
      v8 = 7LL;
    }
    else
    {
      v8 = 4LL;
    }
  }
  else
  {
    v8 = 1LL;
  }
  _InterlockedIncrement((volatile signed __int32 *)&UserCetLogging[v8 + 2]);
  v9 = UserCetLogging[v8 + 1];
  v10 = HIDWORD(UserCetLogging[v8 + 1]);
  if ( v9 != v10 )
  {
    for ( i = 0; i < v9; ++i )
    {
      if ( *(_QWORD *)(UserCetLogging[v8] + 8LL * i) == a3 )
      {
        return v4;
      }
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v14 = KeAbPreAcquire((__int64)UserCetLogging, 0LL);
    v15 = v14;
    if ( _interlockedbittestandset64((volatile signed __int32 *)UserCetLogging, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(UserCetLogging, (char *)v14, (__int64)UserCetLogging);
    }
    if ( v15 )
    {
      *((_BYTE *)v15 + 10) = 1;
    }
    v16 = LODWORD(UserCetLogging[v8 + 1]);
    if ( (_DWORD)v16 != v10 )
    {
      v17 = UserCetLogging[v8];
      for ( j = 0; j < (unsigned int)v16; ++j )
      {
        if ( *(_QWORD *)(v17 + 8LL * j) == a3 )
        {
          goto LABEL_24;
        }
      }
      *(_QWORD *)(v17 + 8 * v16) = a3;
      v4 = 1;
      ++LODWORD(UserCetLogging[v8 + 1]);
    }
LABEL_24:
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)UserCetLogging, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)UserCetLogging);
    }
    KeAbPostRelease((ULONG_PTR)UserCetLogging);
    KeLeaveCriticalRegion();
  }
  return v4;
}
