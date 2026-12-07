/*
 * XREFs of SepSetTokenCachedHandles
 * Callers:
 *     NtCreateLowBoxToken
 *     SepCreateAppContainerToken
 *     SepSetTokenBnoIsolation
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlCreateHashTable
 *     SepCloseCachedTokenHandles
 *     SepGetCachedHandlesEntry
 *     SepReferenceCachedTokenHandles
 *     SepValidateReferencedCachedHandles
 */

__int64 __fastcall SepSetTokenCachedHandles(_QWORD *a1, PSID *a2, unsigned int a3, HANDLE *a4)
{
  void *v4; // rsi
  char v6; // r12
  PVOID Pool2; // rax
  int CachedHandlesEntry; // ebp
  struct _KTHREAD *CurrentThread; // rax
  __int64 v13; // rdi
  __int64 *v14; // rax
  __int64 *v15; // rbp
  bool v16; // cl
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rdx
  char v18; // al
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // [rsp+28h] [rbp-40h] BYREF
  void *v21; // [rsp+30h] [rbp-38h]
  char v22; // [rsp+80h] [rbp+18h] BYREF

  v4 = 0LL;
  v20 = 0LL;
  v6 = 0;
  v22 = 0;
  if ( a3 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * a3, 'cHeS');
    v4 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    CachedHandlesEntry = SepReferenceCachedTokenHandles(a3, a4, (__int64)Pool2);
    if ( CachedHandlesEntry < 0 )
    {
      goto LABEL_27;
    }
    v6 = 1;
    CachedHandlesEntry = SepValidateReferencedCachedHandles((__int64)a1, a2, a3, (__int64)v4);
    if ( CachedHandlesEntry < 0 )
    {
      goto LABEL_26;
    }
  }
  CurrentThread = KeGetCurrentThread();
  v13 = a1[27] + 96LL;
  v21 = v4;
  --CurrentThread->KernelApcDisable;
  v14 = KeAbPreAcquire(v13, 0LL, 0LL);
  v15 = v14;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v13, (char *)v14, v13);
  }
  if ( v15 )
  {
    *((_BYTE *)v15 + 10) = 1;
  }
  if ( !*(_QWORD *)(v13 + 8) && !RtlCreateHashTable((PRTL_DYNAMIC_HASH_TABLE *)(v13 + 8), 0, 0) )
  {
    CachedHandlesEntry = -1073741670;
    goto LABEL_21;
  }
  CachedHandlesEntry = SepGetCachedHandlesEntry(v13, (int *)a2, &v22, &v20);
  if ( CachedHandlesEntry )
  {
    goto LABEL_21;
  }
  v16 = 0;
  if ( !*(_DWORD *)a2 )
  {
    v17 = v20;
    if ( a3 )
    {
      v16 = LODWORD(v20[2].Linkage.Blink) == 0;
    }
    a1[136] = v20;
    goto LABEL_15;
  }
  if ( *(_DWORD *)a2 == 1 )
  {
    v16 = v22 == 0;
    v17 = v20;
    a1[144] = v20;
LABEL_15:
    if ( v16 )
    {
      LODWORD(v17[2].Linkage.Blink) = a3;
      v17[2].Signature = (unsigned __int64)v4;
    }
  }
  v18 = v6;
  v6 = 0;
  if ( !v16 )
  {
    v6 = v18;
  }
  v4 = 0LL;
  if ( !v16 )
  {
    v4 = v21;
  }
LABEL_21:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v13);
  }
  KeAbPostRelease(v13);
  KeLeaveCriticalRegion();
  if ( v4 )
  {
    if ( !v6 )
    {
LABEL_27:
      ExFreePoolWithTag(v4, 0);
      return (unsigned int)CachedHandlesEntry;
    }
LABEL_26:
    SepCloseCachedTokenHandles(a3, (HANDLE *)v4);
    goto LABEL_27;
  }
  return (unsigned int)CachedHandlesEntry;
}
