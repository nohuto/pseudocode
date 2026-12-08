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
  struct _KTHREAD *CurrentThread; // rbp
  char v7; // si
  __int64 *v8; // rax
  __int64 *v9; // rdi
  __int64 v10; // r14
  __int64 v11; // r13
  _EJOB *v12; // rdi
  unsigned __int64 v13; // r13
  __int64 *v14; // rax
  __int64 *v15; // r13
  __int64 v16; // r9
  unsigned __int64 CurrentJobMemoryUsed; // rax
  unsigned __int64 v18; // r15
  BOOL v19; // ecx
  unsigned int LimitFlags; // eax
  unsigned __int64 v21; // r8
  struct _JOB_NOTIFICATION_INFORMATION *NotificationInfo; // rcx
  _EJOB *v23; // rdx
  __int64 v24; // r13
  unsigned __int64 PeakProcessMemoryUsed; // rax
  unsigned __int64 v28; // rcx
  _EJOB *v29; // rax
  unsigned __int64 v30; // rdx
  int v31; // eax
  unsigned __int64 v32; // rdx
  _EJOB *v33; // rcx
  __int64 v34; // r9
  int v35; // [rsp+20h] [rbp-68h]
  _EJOB *v36; // [rsp+28h] [rbp-60h]
  __int64 v37; // [rsp+30h] [rbp-58h]
  unsigned __int64 v38; // [rsp+30h] [rbp-58h]
  __int64 v39; // [rsp+38h] [rbp-50h]
  __int64 v42; // [rsp+A8h] [rbp+20h]

  v42 = a4;
  if ( (a1 & 2) == 0 || !*(_QWORD *)(a3 + 672) )
  {
    return 1;
  }
  CurrentThread = KeGetCurrentThread();
  v7 = 1;
  v37 = *(_QWORD *)(*(_QWORD *)(a3 + 632) + 1312LL);
  v36 = 0LL;
  v35 = 0;
  if ( CurrentThread )
  {
    --CurrentThread->SpecialApcDisable;
  }
  if ( v37 )
  {
    v8 = KeAbPreAcquire(v37 + 1264, 0LL);
    v9 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v37 + 1264), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v37 + 1264), (char *)v8, v37 + 1264);
    }
    a4 = v42;
    if ( v9 )
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  v10 = v37;
  if ( (a1 & 4) != 0 )
  {
    v11 = a4;
    v39 = a4;
    a4 = 0LL;
    v42 = 0LL;
  }
  else
  {
    v11 = *(_QWORD *)(a3 + 632);
    v39 = v11;
  }
  v12 = (_EJOB *)v11;
  if ( v11 != a4 )
  {
    while ( 1 )
    {
      v13 = 0LL;
      if ( v12 != (_EJOB *)v10 )
      {
        v14 = KeAbPreAcquire((__int64)&v12->MemoryLimitsLock, 0LL);
        v15 = v14;
        if ( _interlockedbittestandset64((volatile signed __int32 *)&v12->MemoryLimitsLock, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(
            (unsigned __int64 *)&v12->MemoryLimitsLock,
            (char *)v14,
            (__int64)&v12->MemoryLimitsLock);
        }
        if ( v15 )
        {
          *((_BYTE *)v15 + 10) = 1;
        }
        v13 = 0LL;
      }
      v16 = a2;
      CurrentJobMemoryUsed = v12->CurrentJobMemoryUsed;
      v18 = CurrentJobMemoryUsed + a2;
      if ( a2 <= 0 )
      {
        if ( v18 > CurrentJobMemoryUsed )
        {
          PspUnlockJobMemoryLimitsExclusive((__int64)v12, v10, 0LL, a2);
          v29 = v12;
          if ( !v7 )
          {
            v29 = v36;
          }
          v7 = 0;
          v23 = v29;
          v36 = v29;
          goto LABEL_38;
        }
      }
      else if ( v18 < CurrentJobMemoryUsed )
      {
        if ( v7 )
        {
          v36 = v12;
          v7 = 0;
        }
        PspUnlockJobMemoryLimitsExclusive((__int64)v12, v10, 0LL, a2);
        goto LABEL_37;
      }
      v19 = 0;
      LimitFlags = v12->LimitFlags;
      v21 = v18 + v12->SharedCommitCharge;
      v38 = v21;
      if ( (LimitFlags & 0x200000) != 0 && v21 > v12->JobTotalMemoryLimit )
      {
        v19 = a2 > 0;
      }
      if ( (LimitFlags & 0x200) != 0 && v18 > v12->JobMemoryLimit && a2 > 0 || v19 )
      {
        break;
      }
      if ( v7 )
      {
        v12->CurrentJobMemoryUsed = v18;
LABEL_26:
        NotificationInfo = v12->NotificationInfo;
        if ( NotificationInfo )
        {
          v30 = *((_QWORD *)NotificationInfo + 5);
          if ( (*(_DWORD *)NotificationInfo & 0x200000) == 0 )
          {
            v21 = v18;
          }
          v31 = 0;
          if ( v30 && v16 > 0 && v21 > v30 )
          {
            v31 = 512;
          }
          v32 = *((_QWORD *)NotificationInfo + 4);
          if ( v32 && v16 <= 0 && v21 < v32 )
          {
            v31 |= 0x8000u;
          }
          v35 |= v31;
        }
      }
LABEL_27:
      if ( v16 > 0 )
      {
        if ( v18 > v12->PeakJobMemoryUsed )
        {
          v12->PeakJobMemoryUsed = v18;
        }
        v13 = *(_QWORD *)(a3 + 984);
      }
      if ( v12 != (_EJOB *)v10 )
      {
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v12->MemoryLimitsLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&v12->MemoryLimitsLock);
        }
        KeAbPostRelease((ULONG_PTR)&v12->MemoryLimitsLock);
      }
      if ( v13 && v13 > v12->PeakProcessMemoryUsed )
      {
        _m_prefetchw(&v12->PeakProcessMemoryUsed);
        PeakProcessMemoryUsed = v12->PeakProcessMemoryUsed;
        do
        {
          if ( v13 <= PeakProcessMemoryUsed )
          {
            break;
          }
          v28 = PeakProcessMemoryUsed;
          PeakProcessMemoryUsed = _InterlockedCompareExchange64(
                                    (volatile signed __int64 *)&v12->PeakProcessMemoryUsed,
                                    v13,
                                    PeakProcessMemoryUsed);
        }
        while ( PeakProcessMemoryUsed != v28 );
      }
LABEL_37:
      v23 = v36;
LABEL_38:
      v12 = v12->ParentJob;
      if ( v12 == (_EJOB *)v42 )
      {
        if ( v7 )
        {
          if ( v35 )
          {
            _InterlockedOr((volatile signed __int32 *)(v10 + 1552), 0x100000u);
            _m_prefetchw(&PspJobTimeLimitsWorkItemFlags);
            if ( (_InterlockedOr(&PspJobTimeLimitsWorkItemFlags, 6u) & 4) == 0 )
            {
              ExQueueWorkItem(&PspJobTimeLimitsWorkItem, DelayedWorkQueue);
            }
          }
        }
        else
        {
          v24 = v39;
          if ( (_EJOB *)v39 != v23 )
          {
            do
            {
              PspLockJobMemoryLimitsExclusive(v24, v10, 0LL);
              *(_QWORD *)(v24 + 1208) -= a2;
              PspUnlockJobMemoryLimitsExclusive(v24, v10, 0LL, v34);
              v24 = *(_QWORD *)(v24 + 1304);
            }
            while ( (_EJOB *)v24 != v36 );
          }
        }
        goto LABEL_41;
      }
    }
    if ( (a1 & 1) != 0 )
    {
      v12->CurrentJobMemoryUsed = v18;
    }
    else if ( v7 )
    {
      v33 = v12;
      v7 = 0;
LABEL_77:
      v36 = v33;
      if ( v12->CompletionPort && (v12->CompletionFilter & 0x200) != 0 && (*(_DWORD *)(a3 + 496) & 0x24) == 4 )
      {
        _InterlockedOr((volatile signed __int32 *)(a3 + 496), 0x20u);
        PspSendJobNotification(v12, 0xAuLL, *(void **)(a3 + 464), 1u);
        v21 = v38;
        v16 = a2;
      }
      if ( !v7 )
      {
        goto LABEL_27;
      }
      goto LABEL_26;
    }
    v33 = v36;
    goto LABEL_77;
  }
LABEL_41:
  if ( v10 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 1264), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v10 + 1264));
    }
    KeAbPostRelease(v10 + 1264);
  }
  if ( CurrentThread )
  {
    if ( CurrentThread->SpecialApcDisable++ == -1
      && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  return v7;
}
