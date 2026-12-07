/*
 * XREFs of EtwpCovSampContextCleanup
 * Callers:
 *     EtwpCoverageSamplerCleanup
 * Callees:
 *     EtwpCovSampContextRemoveAndFreeModule
 *     EtwpCovSampProcessCleanup
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall EtwpCovSampContextCleanup(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rax
  __int64 *v4; // rdi
  _QWORD **v5; // rdx
  _QWORD *i; // r8
  _QWORD *v7; // rcx
  _QWORD *v8; // r9
  _QWORD **v9; // rdx
  _QWORD *j; // r8
  _QWORD *v11; // rcx
  _QWORD *v12; // r10
  _QWORD *v13; // rdi
  __int64 v14; // rdx
  void *v15; // rcx
  _QWORD *v16; // [rsp+28h] [rbp-18h]
  _QWORD *v17; // [rsp+28h] [rbp-18h]
  _QWORD **v18; // [rsp+30h] [rbp-10h]
  _QWORD **v19; // [rsp+30h] [rbp-10h]

  EtwpCovSampProcessCleanup(a1 + 1248, 0);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = KeAbPreAcquire(a1 + 1176, 0LL, 0LL);
  v4 = v3;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 1176), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 1176), (char *)v3, a1 + 1176);
  }
  if ( v4 )
  {
    *((_BYTE *)v4 + 10) = 1;
  }
  *(_QWORD *)(a1 + 1184) = KeGetCurrentThread();
  v5 = *(_QWORD ***)(a1 + 1200);
  v18 = v5;
  i = v5;
  v16 = v5;
  while ( i )
  {
    if ( (*i & 0x8000000000000002uLL) == 0x8000000000000002uLL )
    {
      v5 = v18;
      i = v16;
    }
    v7 = (_QWORD *)*i;
    if ( (*i & 1) != 0 )
    {
      break;
    }
LABEL_15:
    v16 = v7;
    if ( !v7 )
    {
      goto LABEL_25;
    }
    v8 = v7;
    if ( (*v7 & 0x8000000000000002uLL) == 0x8000000000000002uLL )
    {
      v5 = v18;
    }
    for ( i = v5; (*i & 1) == 0; i = (_QWORD *)*i )
    {
      if ( (_QWORD *)*i == v7 )
      {
        *i = *v7;
        --*(_DWORD *)(a1 + 1192);
        *v7 |= 0x8000000000000002uLL;
        v16 = i;
        goto LABEL_24;
      }
    }
    v8 = 0LL;
    v5 = v18;
    i = v7;
LABEL_24:
    *v8 = 0LL;
  }
  for ( ++v5;
        (unsigned __int64)v5 < *(_QWORD *)(a1 + 1200) + 8 * ((unsigned __int64)*(unsigned int *)(a1 + 1196) >> 5);
        ++v5 )
  {
    v7 = *v5;
    if ( ((unsigned __int8)*v5 & 1) == 0 )
    {
      v18 = v5;
      goto LABEL_15;
    }
  }
LABEL_25:
  v9 = *(_QWORD ***)(a1 + 1216);
  v19 = v9;
  j = v9;
  v17 = v9;
  while ( j )
  {
    if ( (*j & 0x8000000000000002uLL) == 0x8000000000000002uLL )
    {
      v9 = v19;
      j = v17;
    }
    v11 = (_QWORD *)*j;
    if ( (*j & 1) != 0 )
    {
      break;
    }
LABEL_35:
    v17 = v11;
    if ( !v11 )
    {
      goto LABEL_45;
    }
    v12 = v11;
    if ( (*v11 & 0x8000000000000002uLL) == 0x8000000000000002uLL )
    {
      v9 = v19;
    }
    for ( j = v9; (*j & 1) == 0; j = (_QWORD *)*j )
    {
      if ( (_QWORD *)*j == v11 )
      {
        *j = *v11;
        --*(_DWORD *)(a1 + 1208);
        *v11 |= 0x8000000000000002uLL;
        v17 = j;
        goto LABEL_44;
      }
    }
    v12 = 0LL;
    v9 = v19;
    j = v11;
LABEL_44:
    *v12 = 0LL;
  }
  for ( ++v9;
        (unsigned __int64)v9 < *(_QWORD *)(a1 + 1216) + 8 * ((unsigned __int64)*(unsigned int *)(a1 + 1212) >> 5);
        ++v9 )
  {
    v11 = *v9;
    if ( ((unsigned __int8)*v9 & 1) == 0 )
    {
      v19 = v9;
      goto LABEL_35;
    }
  }
LABEL_45:
  v13 = (_QWORD *)(a1 + 1224);
  while ( (_QWORD *)*v13 != v13 )
  {
    v14 = *v13 - 72LL;
    *(_DWORD *)(v14 + 132) = 0;
    EtwpCovSampContextRemoveAndFreeModule(a1, (__int64 *)v14);
  }
  v15 = *(void **)(a1 + 1200);
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 'VwtE');
  }
  *(_QWORD *)(a1 + 1184) = 0LL;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1176), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 1176));
  }
  KeAbPostRelease(a1 + 1176);
  KeLeaveCriticalRegion();
}
