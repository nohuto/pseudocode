/*
 * XREFs of SepDereferenceAntiTamperEntry
 * Callers:
 *     SeExchangePrimaryToken
 *     SepTokenDeleteMethod
 *     SeSetSessionIdToken
 *     SeSubProcessToken
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlRemoveEntryHashTable
 *     SepDeleteAntiTamperPolicy
 *     SepFreeObjectTypeMacls
 *     SepGetTokenSessionAntiTamperMapEntry
 */

__int64 __fastcall SepDereferenceAntiTamperEntry(unsigned int a1, __int64 a2)
{
  unsigned int TokenSessionAntiTamperMapEntry; // r14d
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v6; // rdi
  struct _KTHREAD *v7; // rax
  volatile signed __int32 *v8; // rdi
  ULONG_PTR v9; // rcx
  __int64 *v10; // rax
  __int64 *v11; // rbp
  __int64 v12; // rax
  ULONG_PTR v14; // rdi
  BOOLEAN v15; // bp
  ULONG_PTR BugCheckParameter2; // [rsp+70h] [rbp+18h] BYREF

  BugCheckParameter2 = 0LL;
  TokenSessionAntiTamperMapEntry = 0;
  if ( a1 >= 5 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v6 = KeAbPreAcquire((__int64)&AntiTamperSessionMapLock, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&AntiTamperSessionMapLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&AntiTamperSessionMapLock, 0, v6, (__int64)&AntiTamperSessionMapLock);
    }
    if ( v6 )
    {
      *((_BYTE *)v6 + 10) = 1;
    }
    TokenSessionAntiTamperMapEntry = SepGetTokenSessionAntiTamperMapEntry(a1, 0, &BugCheckParameter2);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&AntiTamperSessionMapLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&AntiTamperSessionMapLock);
    }
    KeAbPostRelease((ULONG_PTR)&AntiTamperSessionMapLock);
    KeLeaveCriticalRegion();
  }
  else
  {
    BugCheckParameter2 = (ULONG_PTR)&g_SessionAntiTamperArray + 40 * a1;
  }
  v7 = KeGetCurrentThread();
  v8 = (volatile signed __int32 *)BugCheckParameter2;
  v9 = BugCheckParameter2;
  --v7->KernelApcDisable;
  v10 = KeAbPreAcquire(v9, 0LL);
  v11 = v10;
  if ( _interlockedbittestandset64(v8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, (char *)v10, BugCheckParameter2);
  }
  if ( v11 )
  {
    *((_BYTE *)v11 + 10) = 1;
  }
  v12 = _InterlockedDecrement64((volatile signed __int64 *)(a2 + 24));
  if ( v12 > 0 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  else
  {
    if ( v12 )
    {
      __fastfail(0xEu);
    }
    v14 = BugCheckParameter2;
    v15 = RtlRemoveEntryHashTable(
            *(PRTL_DYNAMIC_HASH_TABLE *)(BugCheckParameter2 + 24),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2,
            0LL);
    if ( v15 )
    {
      *(_BYTE *)(*(_QWORD *)(v14 + 16) + ((unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 40) - 1) >> 3)) &= ~(1 << ((*(_BYTE *)(a2 + 40) - 1) & 7));
    }
    else
    {
      TokenSessionAntiTamperMapEntry = -1073741823;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v14, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    KeLeaveCriticalRegion();
    if ( v15 )
    {
      SepDeleteAntiTamperPolicy(*(_QWORD **)(a2 + 48));
      SepFreeObjectTypeMacls(a2);
      ExFreePoolWithTag((PVOID)a2, 0);
    }
    return TokenSessionAntiTamperMapEntry;
  }
}
