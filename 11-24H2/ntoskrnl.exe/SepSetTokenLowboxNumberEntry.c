/*
 * XREFs of SepSetTokenLowboxNumberEntry
 * Callers:
 *     SeExchangePrimaryToken
 *     SeSetSessionIdToken
 *     SeSubProcessToken
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     SepGetLowBoxNumberEntry
 *     SepGetTokenSessionMapEntry
 *     SepInitializeLowBoxNumberTable
 */

__int64 __fastcall SepSetTokenLowboxNumberEntry(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // r15
  char v5; // r12
  char v6; // r13
  int LowBoxNumberEntry; // esi
  char *v8; // r14
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v10; // rdi
  int TokenSessionMapEntry; // eax
  struct _KTHREAD *v12; // rax
  __int64 *v13; // rax
  signed __int8 v14; // cf
  __int64 *v15; // rdi
  struct _KTHREAD *v16; // rax
  volatile signed __int32 *v17; // rdi
  ULONG_PTR v18; // rcx
  __int64 *v19; // rax
  volatile signed __int64 *v20; // rdi
  __int64 *v21; // r15
  struct _KTHREAD *v22; // rax
  volatile signed __int32 *v23; // rdi
  ULONG_PTR v24; // rcx
  __int64 *v25; // rax
  volatile signed __int64 *v26; // rdi
  __int64 *v27; // rsi
  _QWORD v29[3]; // [rsp+20h] [rbp-18h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+98h] [rbp+60h] BYREF

  v4 = a3;
  BugCheckParameter2 = 0LL;
  v5 = 0;
  v29[0] = 0LL;
  v6 = 0;
  LowBoxNumberEntry = 0;
  if ( a2 >= 5 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v10 = KeAbPreAcquire((__int64)&LowboxSessionMapLock, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&LowboxSessionMapLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&LowboxSessionMapLock, 0, v10, (__int64)&LowboxSessionMapLock);
    }
    if ( v10 )
    {
      *((_BYTE *)v10 + 10) = 1;
    }
    v5 = 1;
    TokenSessionMapEntry = SepGetTokenSessionMapEntry(a2, 0, &BugCheckParameter2);
    LowBoxNumberEntry = TokenSessionMapEntry;
    if ( TokenSessionMapEntry < 0 )
    {
      if ( TokenSessionMapEntry != -1073741275 )
      {
        goto LABEL_41;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&LowboxSessionMapLock, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)&LowboxSessionMapLock);
      }
      KeAbPostRelease((ULONG_PTR)&LowboxSessionMapLock);
      KeLeaveCriticalRegion();
      v12 = KeGetCurrentThread();
      --v12->KernelApcDisable;
      v13 = KeAbPreAcquire((__int64)&LowboxSessionMapLock, 0LL);
      v14 = _interlockedbittestandset64((volatile signed __int32 *)&LowboxSessionMapLock, 0LL);
      v15 = v13;
      if ( v14 )
      {
        ExfAcquirePushLockExclusiveEx(&LowboxSessionMapLock, (char *)v13, (__int64)&LowboxSessionMapLock);
      }
      if ( v15 )
      {
        *((_BYTE *)v15 + 10) = 1;
      }
      LowBoxNumberEntry = SepGetTokenSessionMapEntry(a2, 1, &BugCheckParameter2);
      v5 = 0;
      v6 = 1;
      if ( LowBoxNumberEntry < 0 )
      {
        goto LABEL_37;
      }
    }
    v8 = (char *)BugCheckParameter2;
  }
  else
  {
    v8 = (char *)&g_SessionLowboxArray + 40 * a2;
    BugCheckParameter2 = (ULONG_PTR)v8;
  }
  if ( !v8[32] )
  {
    v16 = KeGetCurrentThread();
    v17 = (volatile signed __int32 *)BugCheckParameter2;
    v18 = BugCheckParameter2;
    --v16->KernelApcDisable;
    v19 = KeAbPreAcquire(v18, 0LL);
    v14 = _interlockedbittestandset64(v17, 0LL);
    v20 = (volatile signed __int64 *)BugCheckParameter2;
    v21 = v19;
    if ( v14 )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, (char *)v19, BugCheckParameter2);
    }
    if ( v21 )
    {
      *((_BYTE *)v21 + 10) = 1;
    }
    if ( !v8[32] )
    {
      LowBoxNumberEntry = SepInitializeLowBoxNumberTable((__int64)v20);
    }
    if ( (_InterlockedExchangeAdd64(v20, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    KeLeaveCriticalRegion();
    v4 = a3;
  }
  if ( !LowBoxNumberEntry )
  {
    v22 = KeGetCurrentThread();
    v23 = (volatile signed __int32 *)BugCheckParameter2;
    v24 = BugCheckParameter2;
    --v22->KernelApcDisable;
    v25 = KeAbPreAcquire(v24, 0LL);
    v14 = _interlockedbittestandset64(v23, 0LL);
    v26 = (volatile signed __int64 *)BugCheckParameter2;
    v27 = v25;
    if ( v14 )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, (char *)v25, BugCheckParameter2);
    }
    if ( v27 )
    {
      *((_BYTE *)v27 + 10) = 1;
    }
    LowBoxNumberEntry = SepGetLowBoxNumberEntry((__int64)v26, v4, v29);
    if ( !LowBoxNumberEntry )
    {
      *(_QWORD *)(a1 + 1080) = v29[0];
    }
    if ( (_InterlockedExchangeAdd64(v26, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    KeLeaveCriticalRegion();
  }
LABEL_37:
  if ( v6 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&LowboxSessionMapLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&LowboxSessionMapLock);
    }
LABEL_43:
    KeAbPostRelease((ULONG_PTR)&LowboxSessionMapLock);
    KeLeaveCriticalRegion();
    return (unsigned int)LowBoxNumberEntry;
  }
  if ( v5 )
  {
LABEL_41:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&LowboxSessionMapLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&LowboxSessionMapLock);
    }
    goto LABEL_43;
  }
  return (unsigned int)LowBoxNumberEntry;
}
