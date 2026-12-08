/*
 * XREFs of SepSetTokenAntiTamperEntry
 * Callers:
 *     SeExchangePrimaryToken
 *     SeSetSessionIdToken
 *     SeSetTokenTamperProtection
 *     SeSubProcessToken
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     SepGetAntiTamperEntry
 *     SepGetTokenSessionAntiTamperMapEntry
 *     SepInitializeAntiTamperTable
 */

__int64 __fastcall SepSetTokenAntiTamperEntry(__int64 a1, unsigned int a2, unsigned __int8 *a3, __int64 a4)
{
  __int64 v5; // r15
  char v6; // r12
  char v7; // r13
  int AntiTamperEntry; // esi
  char *v9; // r14
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v11; // rdi
  int TokenSessionAntiTamperMapEntry; // eax
  struct _KTHREAD *v13; // rax
  __int64 *v14; // rax
  signed __int8 v15; // cf
  __int64 *v16; // rdi
  struct _KTHREAD *v17; // rax
  volatile signed __int32 *v18; // rdi
  ULONG_PTR v19; // rcx
  __int64 *v20; // rax
  volatile signed __int64 *v21; // rdi
  __int64 *v22; // r15
  struct _KTHREAD *v23; // rax
  volatile signed __int32 *v24; // rdi
  ULONG_PTR v25; // rcx
  __int64 *v26; // rax
  volatile signed __int64 *v27; // rdi
  __int64 *v28; // rsi
  ULONG_PTR BugCheckParameter2; // [rsp+20h] [rbp-28h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v31; // [rsp+28h] [rbp-20h] BYREF

  v5 = a4;
  BugCheckParameter2 = 0LL;
  v6 = 0;
  v31 = 0LL;
  v7 = 0;
  AntiTamperEntry = 0;
  if ( a2 >= 5 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v11 = KeAbPreAcquire((__int64)&AntiTamperSessionMapLock, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&AntiTamperSessionMapLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(
        (signed __int64 *)&AntiTamperSessionMapLock,
        0,
        v11,
        (__int64)&AntiTamperSessionMapLock);
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 10) = 1;
    }
    v6 = 1;
    TokenSessionAntiTamperMapEntry = SepGetTokenSessionAntiTamperMapEntry(a2, 0, &BugCheckParameter2);
    AntiTamperEntry = TokenSessionAntiTamperMapEntry;
    if ( TokenSessionAntiTamperMapEntry < 0 )
    {
      if ( TokenSessionAntiTamperMapEntry != -1073741275 )
      {
        goto LABEL_41;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&AntiTamperSessionMapLock, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)&AntiTamperSessionMapLock);
      }
      KeAbPostRelease((ULONG_PTR)&AntiTamperSessionMapLock);
      KeLeaveCriticalRegion();
      v13 = KeGetCurrentThread();
      --v13->KernelApcDisable;
      v14 = KeAbPreAcquire((__int64)&AntiTamperSessionMapLock, 0LL);
      v15 = _interlockedbittestandset64((volatile signed __int32 *)&AntiTamperSessionMapLock, 0LL);
      v16 = v14;
      if ( v15 )
      {
        ExfAcquirePushLockExclusiveEx(&AntiTamperSessionMapLock, (char *)v14, (__int64)&AntiTamperSessionMapLock);
      }
      if ( v16 )
      {
        *((_BYTE *)v16 + 10) = 1;
      }
      AntiTamperEntry = SepGetTokenSessionAntiTamperMapEntry(a2, 1, &BugCheckParameter2);
      v6 = 0;
      v7 = 1;
      if ( AntiTamperEntry < 0 )
      {
        goto LABEL_37;
      }
    }
    v9 = (char *)BugCheckParameter2;
  }
  else
  {
    v9 = (char *)&g_SessionAntiTamperArray + 40 * a2;
    BugCheckParameter2 = (ULONG_PTR)v9;
  }
  if ( !v9[32] )
  {
    v17 = KeGetCurrentThread();
    v18 = (volatile signed __int32 *)BugCheckParameter2;
    v19 = BugCheckParameter2;
    --v17->KernelApcDisable;
    v20 = KeAbPreAcquire(v19, 0LL);
    v15 = _interlockedbittestandset64(v18, 0LL);
    v21 = (volatile signed __int64 *)BugCheckParameter2;
    v22 = v20;
    if ( v15 )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, (char *)v20, BugCheckParameter2);
    }
    if ( v22 )
    {
      *((_BYTE *)v22 + 10) = 1;
    }
    if ( !v9[32] )
    {
      AntiTamperEntry = SepInitializeAntiTamperTable((__int64)v21);
    }
    if ( (_InterlockedExchangeAdd64(v21, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    KeLeaveCriticalRegion();
    v5 = a4;
  }
  if ( !AntiTamperEntry )
  {
    v23 = KeGetCurrentThread();
    v24 = (volatile signed __int32 *)BugCheckParameter2;
    v25 = BugCheckParameter2;
    --v23->KernelApcDisable;
    v26 = KeAbPreAcquire(v25, 0LL);
    v15 = _interlockedbittestandset64(v24, 0LL);
    v27 = (volatile signed __int64 *)BugCheckParameter2;
    v28 = v26;
    if ( v15 )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, (char *)v26, BugCheckParameter2);
    }
    if ( v28 )
    {
      *((_BYTE *)v28 + 10) = 1;
    }
    AntiTamperEntry = SepGetAntiTamperEntry((__int64)v27, a3, v5, &v31);
    if ( !AntiTamperEntry )
    {
      *(_QWORD *)(a1 + 1472) = v31;
    }
    if ( (_InterlockedExchangeAdd64(v27, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    KeLeaveCriticalRegion();
  }
LABEL_37:
  if ( v7 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&AntiTamperSessionMapLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&AntiTamperSessionMapLock);
    }
LABEL_43:
    KeAbPostRelease((ULONG_PTR)&AntiTamperSessionMapLock);
    KeLeaveCriticalRegion();
    return (unsigned int)AntiTamperEntry;
  }
  if ( v6 )
  {
LABEL_41:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&AntiTamperSessionMapLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&AntiTamperSessionMapLock);
    }
    goto LABEL_43;
  }
  return (unsigned int)AntiTamperEntry;
}
