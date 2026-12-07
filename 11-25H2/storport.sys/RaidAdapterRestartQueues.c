/*
 * XREFs of RaidAdapterRestartQueues
 * Callers:
 *     RaidAdapterCancelPauseTimer
 *     RaidAdapterDeferredRoutine
 *     RaidAdapterPowerUpDeviceCompletionLastStep
 *     RaidAdapterRestartDpcRoutine
 *     RaidAdapterSetPauseTimer
 *     RaidCompletionDpcRoutine
 *     RaidPauseTimerDpcRoutine
 *     RaidResumeAndRestartAdapterQueues
 *     RaidUnitCompleteRequest
 * Callees:
 *     _guard_dispatch_icall
 *     RaidAdapterRestartGateway
 *     RiNormalizeDeviceQueue
 *     StorNextIoGatewayItem
 *     StorSubmitIoGatewayItem
 */

void __fastcall RaidAdapterRestartQueues(__int64 a1, char a2)
{
  __int64 v4; // rdi
  char *v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 *v8; // r14
  __int64 *j; // rbx
  KIRQL v10; // al
  signed __int64 v11; // r15
  KIRQL v12; // r13
  bool v13; // zf
  signed __int64 v14; // rax
  __int64 v15; // rax
  signed __int64 v16; // rdi
  __int64 v17; // r15
  char v18; // r8
  __int64 v19; // rax
  signed __int64 v20; // rdx
  signed __int64 v21; // rax
  __int64 v22; // rcx
  signed __int64 v23; // rax
  signed __int64 v24; // rtt
  __int64 v25; // r9
  __int64 v26; // rcx
  char v27; // dl
  KIRQL v28; // al
  __int64 v29; // rdx
  int v30; // ecx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-98h] BYREF
  __int128 i; // [rsp+48h] [rbp-80h] BYREF
  __int64 v33; // [rsp+58h] [rbp-70h]
  int v34; // [rsp+60h] [rbp-68h]
  __int128 v35; // [rsp+68h] [rbp-60h] BYREF
  __int64 v36; // [rsp+78h] [rbp-50h]
  int v37; // [rsp+80h] [rbp-48h]
  int v38; // [rsp+D0h] [rbp+8h]
  KIRQL v39; // [rsp+D8h] [rbp+10h]

  v4 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_DWORD *)(a1 + 968) )
  {
    do
    {
      v5 = (char *)(*(_QWORD *)(a1 + 960) + 320 * v4);
      v33 = 0LL;
      v34 = 0;
      for ( i = 0LL;
            ;
            (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(v7 + 712))(
              *(_QWORD *)(v7 + 704),
              v6 - 120,
              &i,
              0LL) )
      {
        v6 = StorNextIoGatewayItem(v5, &i);
        if ( !v6 )
        {
          break;
        }
        v7 = *(_QWORD *)(*(_QWORD *)(v6 - 120 + 184) + 32LL);
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < *(_DWORD *)(a1 + 968) );
  }
  if ( !a2 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
  }
  v8 = (__int64 *)(a1 + 144);
  for ( j = *(__int64 **)(a1 + 144); j != v8; j = (__int64 *)*j )
  {
    v39 = 0;
    v36 = 0LL;
    v35 = 0LL;
    v37 = 0;
    if ( KeGetCurrentIrql() == 2 )
    {
      v38 = 1;
    }
    else
    {
      v38 = 0;
      v39 = KfRaiseIrql(2u);
    }
    v10 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)j + 182);
    v11 = j[93];
    v12 = v10;
    if ( (v11 & 1) == 0 )
    {
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)j + 92);
      ExRundownCompleted((PEX_RUNDOWN_REF)j + 92);
      do
      {
        v14 = _InterlockedCompareExchange64(j + 93, v11 | 1, v11);
        v13 = v11 == v14;
        v11 = v14;
      }
      while ( !v13 && (v14 & 1) == 0 );
    }
    v15 = RiNormalizeDeviceQueue((__int64)(j + 82), 0);
    v16 = j[93];
    v17 = v15;
    v18 = 0;
    while ( (v16 & 3) != 0
         && !*((_DWORD *)j + 171)
         && !*((_DWORD *)j + 168)
         && !*((_DWORD *)j + 172)
         && !*((_BYTE *)j + 693)
         && !*((_BYTE *)j + 695)
         && !*((_BYTE *)j + 692)
         && *((int *)j + 170) <= 0
         && !*((_BYTE *)j + 694) )
    {
      v19 = v16;
      if ( (v16 & 1) != 0 )
      {
        if ( !v18 )
        {
          ExReInitializeRundownProtection((PEX_RUNDOWN_REF)j + 92);
          v18 = 1;
        }
        v19 = v16 ^ 1;
      }
      v20 = v19 ^ 2;
      if ( (v16 & 2) == 0 )
      {
        v20 = v19;
      }
      v21 = _InterlockedCompareExchange64(j + 93, v20, v16);
      v13 = v16 == v21;
      v16 = v21;
      if ( v13 )
      {
        if ( *((_BYTE *)j + 693) || *((_BYTE *)j + 695) || *((_BYTE *)j + 692) || *((int *)j + 170) > 0 )
        {
          v23 = j[93];
          if ( (v23 & 3) == 0 )
          {
            do
            {
              v24 = v23;
              v23 = _InterlockedCompareExchange64(j + 93, v23 | 2, v23);
            }
            while ( v24 != v23 && (v23 & 3) == 0 );
          }
        }
        break;
      }
    }
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)j + 182, v12);
    if ( !v17 )
    {
      goto LABEL_36;
    }
    if ( StorSubmitIoGatewayItem(j[83], v17, &v35) )
    {
      v26 = j[83];
      v27 = *(_BYTE *)(*(_QWORD *)(v26 + 48) + 112LL);
      if ( FeatureFixKcsanRacyAccessV2 )
      {
        if ( (v27 & 4) == 0 || *(_DWORD *)(v26 + 40) != 1699901262 || !*(_DWORD *)(v26 + 24) || *(_DWORD *)(v26 + 192) )
        {
          goto LABEL_36;
        }
      }
      else if ( (v27 & 4) == 0
             || *(_DWORD *)(v26 + 40) != 1699901262
             || !*(_DWORD *)(v26 + 24)
             || *(_DWORD *)(v26 + 192) )
      {
        goto LABEL_36;
      }
      *(_DWORD *)(v26 + 40) = 0;
      RaidAdapterRestartGateway((char *)v26);
    }
    else
    {
      LOBYTE(v25) = 1;
      ((void (__fastcall *)(__int64, __int64, __int128 *, __int64))j[81])(j[80], v17 - 120, &v35, v25);
    }
LABEL_36:
    if ( !v38 )
    {
      KeLowerIrql(v39);
    }
    if ( !*((_BYTE *)j + 695) )
    {
      v22 = *(j - 4);
      if ( v22 )
      {
        v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v22 + 24));
        v29 = *(j - 4);
        v30 = *(_DWORD *)(v29 + 80);
        if ( (v30 & 8) != 0 )
        {
          *(_DWORD *)(v29 + 80) = v30 & 0xFFFFFFF7;
          *(_DWORD *)(*(j - 4) + 80) |= 0x10u;
          KeReleaseSpinLock((PKSPIN_LOCK)(*(j - 4) + 24), v28);
          *(_QWORD *)(*(j - 4) + 72) = 0LL;
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(*(j - 4) + 64),
            RaAcquirePowerRefWorkRoutine,
            CriticalWorkQueue,
            (PVOID)(*(j - 4) + 64));
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v29 + 24), v28);
        }
      }
    }
  }
  if ( !a2 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
