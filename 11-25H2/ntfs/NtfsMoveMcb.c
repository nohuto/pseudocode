/*
 * XREFs of NtfsMoveMcb @ 0x14004BD70
 * Callers:
 *     TxfMoveAttrToDifferentFile @ 0x140185010 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEnchainNewMcbs @ 0x140010AD0 (NtfsEnchainNewMcbs.c)
 *     NtfsInitializeNtfsMcb @ 0x1400269D0 (NtfsInitializeNtfsMcb.c)
 *     NtfsUninitializeNtfsMcb @ 0x14002AA50 (NtfsUninitializeNtfsMcb.c)
 */

__int64 __fastcall NtfsMoveMcb(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // r12
  unsigned int i; // edx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rbx
  _QWORD *v15; // rax
  _QWORD *v17; // [rsp+90h] [rbp+18h]

  v4 = a2 + 400;
  NtfsUninitializeNtfsMcb(a2 + 400);
  NtfsInitializeNtfsMcb(v4, a2, a2 + 304, *(_WORD *)(a2 + 408), *(_WORD *)(a2 + 410));
  *(_WORD *)(a2 + 408) = *(_WORD *)(a1 + 408);
  *(_WORD *)(a2 + 410) = *(_WORD *)(a1 + 410);
  *(_DWORD *)(a2 + 412) = *(_DWORD *)(a1 + 412);
  *(_DWORD *)(a2 + 416) = *(_DWORD *)(a1 + 416);
  ExAcquireAutoExpandPushLockExclusive(a1 + 432, 0LL);
  if ( *(_DWORD *)(a1 + 416) > 3u )
  {
    *(_QWORD *)(a2 + 424) = *(_QWORD *)(a1 + 424);
  }
  else
  {
    *(_OWORD *)(a2 + 304) = *(_OWORD *)(a1 + 304);
    *(_OWORD *)(a2 + 320) = *(_OWORD *)(a1 + 320);
    *(_OWORD *)(a2 + 336) = *(_OWORD *)(a1 + 336);
    *(_OWORD *)(a2 + 352) = *(_OWORD *)(a1 + 352);
    *(_OWORD *)(a2 + 368) = *(_OWORD *)(a1 + 368);
    *(_OWORD *)(a2 + 384) = *(_OWORD *)(a1 + 384);
    if ( *(_DWORD *)(a1 + 416) == 1 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 424) + 16LL) )
      {
        *(_QWORD *)(*(_QWORD *)(a2 + 424) + 16LL) = a2 + 336;
        if ( PoolType == PagedPool )
        {
          KeAcquireGuardedMutex(&NtfsMcbMutex);
          NtfsEnchainNewMcbs();
          if ( *(_WORD *)(a1 + 410) == 1 && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 424) + 16LL) + 8LL) )
          {
            v5 = *(_QWORD **)(*(_QWORD *)(a1 + 424) + 16LL);
            v6 = *v5;
            v7 = (_QWORD *)v5[1];
            if ( *(_QWORD **)(*v5 + 8LL) != v5 || (_QWORD *)*v7 != v5 )
LABEL_30:
              __fastfail(3u);
            *v7 = v6;
            *(_QWORD *)(v6 + 8) = v7;
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 424) + 16LL) + 8LL) = 0LL;
            --NtfsMcbCurrentLevel;
          }
          if ( *(_WORD *)(a2 + 410) != 1 || (*(_DWORD *)(*(_QWORD *)v4 + 512LL) & 0x400000) != 0 )
          {
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 424) + 16LL) + 8LL) = 0LL;
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 424) + 16LL) + 16LL) = MEMORY[0xFFFFF78000000320];
            v8 = *(_QWORD **)(*(_QWORD *)(a2 + 424) + 16LL);
            v9 = (_QWORD *)qword_1400991A8;
            if ( *(__int64 **)qword_1400991A8 != &NtfsMcbLruQueue )
              goto LABEL_30;
            *v8 = &NtfsMcbLruQueue;
            v8[1] = v9;
            *v9 = v8;
            qword_1400991A8 = (__int64)v8;
            ++NtfsMcbCurrentLevel;
          }
          KeReleaseGuardedMutex(&NtfsMcbMutex);
        }
      }
    }
  }
  ExReleaseAutoExpandPushLockExclusive(a1 + 432, 0LL);
  v10 = a2 + 432;
  ExAcquireAutoExpandPushLockExclusive(a2 + 432, 0LL);
  for ( i = 0; i < *(_DWORD *)(a2 + 412); ++i )
  {
    v12 = 32LL * i;
    v13 = *(_QWORD *)(v12 + *(_QWORD *)(a2 + 424) + 16);
    if ( v13 )
    {
      *(_QWORD *)(v13 + 24) = v4;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 424) + v12 + 16) + 32LL) = *(_QWORD *)(a2 + 424) + v12;
    }
  }
  NtfsInitializeNtfsMcb(a1 + 400, a1, a1 + 304, *(_WORD *)(a1 + 408), *(_WORD *)(a1 + 410));
  v14 = a1 + 336;
  v17 = (_QWORD *)(a1 + 336);
  *(_QWORD *)(a1 + 360) = a1 + 400;
  *(_QWORD *)(a1 + 368) = *(_QWORD *)(a1 + 424);
  if ( !FsRtlInitializeBaseMcbEx((PBASE_MCB)(a1 + 376), (POOL_TYPE)*(unsigned __int16 *)(a1 + 410), 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3C0CC5u);
    ExRaiseStatus(-1073741670);
  }
  if ( PoolType == PagedPool )
  {
    KeAcquireGuardedMutex(&NtfsMcbMutex);
    NtfsEnchainNewMcbs();
    if ( *(_WORD *)(a1 + 410) != 1 || (*(_DWORD *)(*(_QWORD *)(a1 + 400) + 512LL) & 0x400000) != 0 )
    {
      *(_QWORD *)(a1 + 344) = 0LL;
    }
    else
    {
      v14 = a1 + 336;
      *(_QWORD *)(a1 + 352) = MEMORY[0xFFFFF78000000320];
      v15 = (_QWORD *)qword_1400991A8;
      if ( *(__int64 **)qword_1400991A8 != &NtfsMcbLruQueue )
        goto LABEL_30;
      *v17 = &NtfsMcbLruQueue;
      *(_QWORD *)(a1 + 344) = v15;
      *v15 = v17;
      qword_1400991A8 = a1 + 336;
      ++NtfsMcbCurrentLevel;
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 424) + 16LL) = v14;
    KeReleaseGuardedMutex(&NtfsMcbMutex);
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 424) + 16LL) = v14;
  }
  return ExReleaseAutoExpandPushLockExclusive(v10, 0LL);
}
