/*
 * XREFs of EtwpAddGuidEntry
 * Callers:
 *     EtwpAddGuidEntry
 *     EtwpEnableGuid
 *     EtwpFindOrCreateGuidEntry
 *     EtwpRegisterUMProvider
 * Callees:
 *     EtwpAddGuidEntry
 *     EtwpAllocGuidEntry
 *     EtwpFindGuidEntryByGuid
 *     EtwpFreeGuidEntry
 *     EtwpReferenceGuidEntry
 *     EtwpUnreferenceGuidEntry
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

char *__fastcall EtwpAddGuidEntry(__int64 a1, unsigned int *a2, unsigned int a3)
{
  __int64 v3; // rsi
  _QWORD *GuidEntryByGuid; // r13
  char *v7; // r15
  __int64 v8; // rbx
  char **v9; // rsi
  struct _KTHREAD *v10; // rax
  unsigned __int64 *v11; // rbp
  __int64 *v12; // rax
  __int64 *v13; // rbx
  char *i; // rbx
  __int64 v15; // rax
  char *v16; // rax
  __int64 v18; // rdx
  char **v19; // rcx
  signed __int64 v20; // rax
  signed __int64 v21; // rdx
  __int64 v22; // rtt
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v24; // rax
  __int64 *v25; // rbp
  _QWORD *v26; // rcx
  _QWORD *v27; // rax
  __int64 v28; // rdx

  v3 = a3;
  GuidEntryByGuid = 0LL;
  v7 = EtwpAllocGuidEntry(a1, a2);
  if ( !v7 )
  {
    return 0LL;
  }
  if ( a1 == EtwpHostSiloState
    || (GuidEntryByGuid = EtwpFindGuidEntryByGuid(EtwpHostSiloState, a2, v3)) != 0LL
    || (GuidEntryByGuid = (_QWORD *)EtwpAddGuidEntry(EtwpHostSiloState, a2, (unsigned int)v3)) != 0LL )
  {
    v8 = 56LL * (((unsigned __int8)*a2 ^ (unsigned __int8)(a2[1] ^ a2[2] ^ a2[3])) & 0x3F) + a1 + 720;
    v9 = (char **)(v8 + 16 * v3);
    if ( GuidEntryByGuid )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v24 = KeAbPreAcquire((__int64)(GuidEntryByGuid + 83), 0LL, 0LL);
      v25 = v24;
      if ( _interlockedbittestandset64((volatile signed __int32 *)GuidEntryByGuid + 166, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(GuidEntryByGuid + 83, (char *)v24, (__int64)(GuidEntryByGuid + 83));
      }
      if ( v25 )
      {
        *((_BYTE *)v25 + 10) = 1;
      }
      v26 = GuidEntryByGuid + 2;
      GuidEntryByGuid[84] = KeGetCurrentThread();
      v27 = v7 + 16;
      *((_QWORD *)v7 + 82) = GuidEntryByGuid;
      v28 = GuidEntryByGuid[2];
      if ( *(_QWORD **)(v28 + 8) != GuidEntryByGuid + 2 )
      {
        goto LABEL_16;
      }
      *v27 = v28;
      *((_QWORD *)v7 + 3) = v26;
      *(_QWORD *)(v28 + 8) = v27;
      *v26 = v27;
    }
    v10 = KeGetCurrentThread();
    v11 = (unsigned __int64 *)(v8 + 48);
    --v10->KernelApcDisable;
    v12 = KeAbPreAcquire(v8 + 48, 0LL, 0LL);
    v13 = v12;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v11, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v11, (char *)v12, (__int64)v11);
    }
    if ( v13 )
    {
      *((_BYTE *)v13 + 10) = 1;
    }
    for ( i = *v9; ; i = *(char **)i )
    {
      if ( i == (char *)v9 )
      {
        goto LABEL_15;
      }
      v15 = *(_QWORD *)a2 - *((_QWORD *)i + 5);
      if ( *(_QWORD *)a2 == *((_QWORD *)i + 5) )
      {
        v15 = *((_QWORD *)a2 + 1) - *((_QWORD *)i + 6);
      }
      if ( !v15 && EtwpReferenceGuidEntry((ULONG_PTR)i) )
      {
        break;
      }
    }
    if ( !i )
    {
LABEL_15:
      v16 = *v9;
      if ( *((char ***)*v9 + 1) != v9 )
      {
        goto LABEL_16;
      }
      *(_QWORD *)v7 = v16;
      i = v7;
      *((_QWORD *)v7 + 1) = v9;
      *((_QWORD *)v16 + 1) = v7;
      *v9 = v7;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v11, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v11);
      }
      KeAbPostRelease((ULONG_PTR)v11);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      v7 = 0LL;
      if ( !GuidEntryByGuid )
      {
        return i;
      }
      goto LABEL_33;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v11, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v11);
    }
    KeAbPostRelease((ULONG_PTR)v11);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( !GuidEntryByGuid )
    {
LABEL_38:
      --*((_QWORD *)v7 + 4);
      EtwpFreeGuidEntry(v7);
      return i;
    }
    v18 = *((_QWORD *)v7 + 2);
    if ( *(char **)(v18 + 8) == v7 + 16 )
    {
      v19 = (char **)*((_QWORD *)v7 + 3);
      if ( *v19 == v7 + 16 )
      {
        *v19 = (char *)v18;
        *(_QWORD *)(v18 + 8) = v19;
        *((_QWORD *)v7 + 82) = 0LL;
LABEL_33:
        GuidEntryByGuid[84] = 0LL;
        _m_prefetchw(GuidEntryByGuid + 83);
        v20 = GuidEntryByGuid[83];
        v21 = v20 - 16;
        if ( (v20 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v21 = 0LL;
        }
        if ( (v20 & 2) != 0
          || (v22 = GuidEntryByGuid[83], v22 != _InterlockedCompareExchange64(GuidEntryByGuid + 83, v21, v20)) )
        {
          ExfReleasePushLock(GuidEntryByGuid + 83);
        }
        KeAbPostRelease((ULONG_PTR)(GuidEntryByGuid + 83));
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        if ( !v7 )
        {
          return i;
        }
        EtwpUnreferenceGuidEntry(GuidEntryByGuid);
        goto LABEL_38;
      }
    }
LABEL_16:
    __fastfail(3u);
  }
  --*((_QWORD *)v7 + 4);
  EtwpFreeGuidEntry(v7);
  return 0LL;
}
