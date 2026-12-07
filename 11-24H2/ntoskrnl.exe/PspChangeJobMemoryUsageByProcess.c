/*
 * XREFs of PspChangeJobMemoryUsageByProcess
 * Callers:
 *     MiChargeFullProcessCommitment
 *     MiReturnFullProcessCharges
 *     MmAssignProcessToJob
 *     MmDeleteProcessAddressSpace
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExQueueWorkItem
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     PspLockJobMemoryLimitsExclusive
 *     PspSendJobNotification
 *     PspUnlockJobMemoryLimitsExclusive
 */

char __fastcall PspChangeJobMemoryUsageByProcess(char a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // r12
  __int64 v6; // rdx
  struct _KTHREAD *CurrentThread; // rbp
  char v8; // si
  __int64 *v9; // rax
  __int64 *v10; // rdi
  __int64 v11; // r14
  __int64 v12; // r13
  __int64 v13; // rdi
  unsigned __int64 v14; // r13
  __int64 *v15; // rax
  __int64 *v16; // r13
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // r15
  BOOL v19; // ecx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r13
  $782CF2A81CAEA01CE164638178FA3227 *v24; // rcx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rcx
  __int64 v28; // rax
  unsigned __int64 v29; // rdx
  int v30; // eax
  unsigned __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r9
  int v34; // [rsp+20h] [rbp-68h]
  __int64 v35; // [rsp+28h] [rbp-60h]
  __int64 v36; // [rsp+30h] [rbp-58h]
  unsigned __int64 v37; // [rsp+30h] [rbp-58h]
  __int64 v38; // [rsp+38h] [rbp-50h]
  __int64 v41; // [rsp+A8h] [rbp+20h]

  v41 = a4;
  v4 = a3;
  if ( (a1 & 2) == 0 || !*(_QWORD *)(a3 + 672) )
  {
    return 1;
  }
  v6 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v8 = 1;
  v36 = *(_QWORD *)(*(_QWORD *)(a3 + 632) + 1312LL);
  v35 = 0LL;
  v34 = 0;
  if ( CurrentThread )
  {
    --CurrentThread->SpecialApcDisable;
  }
  if ( v36 )
  {
    v9 = KeAbPreAcquire(v36 + 1264, 0LL, 0LL);
    v10 = v9;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v36 + 1264), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v36 + 1264), (char *)v9, v36 + 1264);
    }
    a4 = v41;
    if ( v10 )
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  v11 = v36;
  if ( (a1 & 4) != 0 )
  {
    v12 = a4;
    v38 = a4;
    a4 = 0LL;
    v41 = 0LL;
  }
  else
  {
    v12 = *(_QWORD *)(v4 + 632);
    v38 = v12;
  }
  v13 = v12;
  if ( v12 != a4 )
  {
    while ( 1 )
    {
      v14 = 0LL;
      if ( v13 != v11 )
      {
        v15 = KeAbPreAcquire(v13 + 1264, 0LL, 0LL);
        v16 = v15;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 1264), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v13 + 1264), (char *)v15, v13 + 1264);
        }
        if ( v16 )
        {
          *((_BYTE *)v16 + 10) = 1;
        }
        v14 = 0LL;
      }
      a4 = a2;
      v17 = *(_QWORD *)(v13 + 1208);
      v18 = v17 + a2;
      if ( a2 <= 0 )
      {
        if ( v18 > v17 )
        {
          PspUnlockJobMemoryLimitsExclusive(v13, v11, 0LL, a2);
          v28 = v13;
          if ( !v8 )
          {
            v28 = v35;
          }
          v8 = 0;
          v6 = v28;
          v35 = v28;
          goto LABEL_38;
        }
      }
      else if ( v18 < v17 )
      {
        if ( v8 )
        {
          v35 = v13;
          v8 = 0;
        }
        PspUnlockJobMemoryLimitsExclusive(v13, v11, 0LL, a2);
        goto LABEL_37;
      }
      v19 = 0;
      v20 = *(_DWORD *)(v13 + 256);
      a3 = v18 + *(_QWORD *)(v13 + 1568);
      v37 = a3;
      if ( (v20 & 0x200000) != 0 && a3 > *(_QWORD *)(v13 + 704) )
      {
        v19 = a2 > 0;
      }
      if ( (v20 & 0x200) != 0 && v18 > *(_QWORD *)(v13 + 696) && a2 > 0 || v19 )
      {
        break;
      }
      if ( v8 )
      {
        *(_QWORD *)(v13 + 1208) = v18;
LABEL_26:
        v21 = *(_QWORD *)(v13 + 1216);
        if ( v21 )
        {
          v29 = *(_QWORD *)(v21 + 40);
          if ( (*(_DWORD *)v21 & 0x200000) == 0 )
          {
            a3 = v18;
          }
          v30 = 0;
          if ( v29 && a4 > 0 && a3 > v29 )
          {
            v30 = 512;
          }
          v31 = *(_QWORD *)(v21 + 32);
          if ( v31 && a4 <= 0 && a3 < v31 )
          {
            v30 |= 0x8000u;
          }
          v34 |= v30;
        }
      }
LABEL_27:
      if ( a4 > 0 )
      {
        if ( v18 > *(_QWORD *)(v13 + 720) )
        {
          *(_QWORD *)(v13 + 720) = v18;
        }
        v14 = *(_QWORD *)(v4 + 984);
      }
      if ( v13 != v11 )
      {
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 1264), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v13 + 1264));
        }
        KeAbPostRelease(v13 + 1264);
      }
      if ( v14 && v14 > *(_QWORD *)(v13 + 712) )
      {
        _m_prefetchw((const void *)(v13 + 712));
        v26 = *(_QWORD *)(v13 + 712);
        do
        {
          if ( v14 <= v26 )
          {
            break;
          }
          v27 = v26;
          v26 = _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 712), v14, v26);
        }
        while ( v26 != v27 );
      }
LABEL_37:
      v6 = v35;
LABEL_38:
      v13 = *(_QWORD *)(v13 + 1304);
      if ( v13 == v41 )
      {
        if ( v8 )
        {
          if ( v34 )
          {
            _InterlockedOr((volatile signed __int32 *)(v11 + 1552), 0x100000u);
            _m_prefetchw(&PspJobTimeLimitsWorkItemFlags);
            if ( (_InterlockedOr(&PspJobTimeLimitsWorkItemFlags, 6u) & 4) == 0 )
            {
              ExQueueWorkItem(&PspJobTimeLimitsWorkItem, DelayedWorkQueue);
            }
          }
        }
        else
        {
          v22 = v38;
          if ( v38 != v6 )
          {
            do
            {
              PspLockJobMemoryLimitsExclusive(v22, v11, 0LL);
              *(_QWORD *)(v22 + 1208) -= a2;
              PspUnlockJobMemoryLimitsExclusive(v22, v11, 0LL, v33);
              v22 = *(_QWORD *)(v22 + 1304);
            }
            while ( v22 != v35 );
          }
        }
        goto LABEL_41;
      }
    }
    if ( (a1 & 1) != 0 )
    {
      *(_QWORD *)(v13 + 1208) = v18;
    }
    else if ( v8 )
    {
      v32 = v13;
      v8 = 0;
LABEL_77:
      v35 = v32;
      if ( *(_QWORD *)(v13 + 552) && (*(_DWORD *)(v13 + 1104) & 0x200) != 0 && (*(_DWORD *)(v4 + 496) & 0x24) == 4 )
      {
        _InterlockedOr((volatile signed __int32 *)(v4 + 496), 0x20u);
        PspSendJobNotification(v13, 0xAuLL, *(void **)(v4 + 464), 1u);
        a3 = v37;
        a4 = a2;
      }
      if ( !v8 )
      {
        goto LABEL_27;
      }
      goto LABEL_26;
    }
    v32 = v35;
    goto LABEL_77;
  }
LABEL_41:
  if ( v11 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 1264), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v11 + 1264));
    }
    KeAbPostRelease(v11 + 1264);
  }
  if ( CurrentThread )
  {
    if ( CurrentThread->SpecialApcDisable++ == -1 )
    {
      v24 = &CurrentThread->152;
      if ( ($782CF2A81CAEA01CE164638178FA3227 *)v24->ApcState.ApcListHead[0].Flink != v24 )
      {
        KiCheckForKernelApcDelivery(v24, v6, a3, a4);
      }
    }
  }
  return v8;
}
