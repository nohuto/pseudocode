/*
 * XREFs of ParentIdleNotificationCallback @ 0x140002C30
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x140002294 (WPP_RECORDER_SF_D_ea_140002294.c)
 *     WPP_RECORDER_SF_qL @ 0x140002390 (WPP_RECORDER_SF_qL.c)
 *     DeriveParentIdlePowerStateFromChildrenIdleState @ 0x140003180 (DeriveParentIdlePowerStateFromChildrenIdleState.c)
 *     WPP_RECORDER_SF_qq @ 0x14000322C (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     CompleteAllFunctionIdleIrps @ 0x140003E40 (CompleteAllFunctionIdleIrps.c)
 *     CancelFdoIdleIrp @ 0x140005268 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     ChangeIdleState @ 0x1400067B0 (ChangeIdleState.c)
 *     FdoSendSetPowerRequest @ 0x1400068D0 (FdoSendSetPowerRequest.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x140014450 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     _guard_dispatch_icall @ 0x140014EE0 (_guard_dispatch_icall.c)
 *     WaitForSignal @ 0x1400287A4 (WaitForSignal.c)
 */

void __fastcall ParentIdleNotificationCallback(__int64 a1)
{
  char v2; // si
  __int64 *v3; // rbx
  KIRQL v4; // r12
  int v5; // edx
  unsigned int i; // r14d
  unsigned int *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rbx
  int v10; // edx
  int v11; // ebx
  __int64 v12; // rax
  _QWORD *v13; // r15
  int v14; // edx
  __int64 v15; // rax
  int v16; // edx
  int v17; // r9d
  __int64 v18; // [rsp+28h] [rbp-60h]
  __int64 v19; // [rsp+30h] [rbp-58h]
  struct _KEVENT Event; // [rsp+40h] [rbp-48h] BYREF

  memset(&Event, 0, sizeof(Event));
  v2 = 1;
  v3 = (__int64 *)(a1 + 1376);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(*v3, 4, 7, 37, (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids, *(_QWORD *)(a1 + 32));
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  v5 = *(_DWORD *)(a1 + 856) - 1;
  if ( (v5 & 0xFFFFFFFD) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v18) = *(_DWORD *)(a1 + 856);
      WPP_RECORDER_SF_D(*v3, 4u, 7u, 0x26u, (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids, v18);
    }
    goto LABEL_22;
  }
  if ( *(_DWORD *)(a1 + 688) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_(*v3, v5, 7, 39, (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids);
    }
LABEL_22:
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v4);
    return;
  }
  ChangeIdleState(a1, 4LL);
  for ( i = 0; ; ++i )
  {
    v7 = *(unsigned int **)(a1 + 128);
    if ( i >= *v7 )
    {
      ChangeIdleState(a1, 5LL);
      goto LABEL_11;
    }
    v8 = *(_QWORD *)&v7[2 * i + 2];
    v9 = *(_QWORD *)(v8 + 64) + 8LL;
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 64) + 304LL) & 0x17) == 0 )
    {
      v2 = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 1376),
          4,
          7,
          40,
          (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v8 + 64) + 232LL));
      goto LABEL_11;
    }
    v12 = *(_QWORD *)(*(_QWORD *)(v8 + 64) + 296LL);
    if ( v12 )
      break;
    if ( *(_BYTE *)(a1 + 1370) )
    {
      if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v8 + 64) + 392LL) + 59LL) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v4);
        LockSyncSendSetFeatureControlRequestForFunctionSuspend(a1, v9, 0LL);
        v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
        if ( *(_DWORD *)(a1 + 688) != 4 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v17 = 45;
            goto LABEL_47;
          }
LABEL_42:
          v2 = 0;
          goto LABEL_11;
        }
      }
    }
LABEL_32:
    ;
  }
  v13 = *(_QWORD **)(*(_QWORD *)(v12 + 184) + 32LL);
  KeClearEvent((PRKEVENT)(*(_QWORD *)(v8 + 64) + 208LL));
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v4);
  if ( !*(_BYTE *)(a1 + 1370) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 4;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 1376),
        v14,
        8,
        41,
        (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
        (char)v13,
        *v13);
    }
    ((void (__fastcall *)(_QWORD))*v13)(v13[1]);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  if ( !*(_BYTE *)(v9 + 301) || (v15 = *(_QWORD *)(v9 + 288)) == 0 || !*(_BYTE *)(v15 + 68) )
  {
    KeSetEvent((PRKEVENT)(v9 + 200), 0, 0);
    if ( *(_DWORD *)(a1 + 688) == 4 )
      goto LABEL_32;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = 43;
LABEL_47:
      LOBYTE(v16) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v16, 7, v17, (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids);
    }
    goto LABEL_42;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(*(_QWORD *)(a1 + 1376), 4, 7, 42, (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids, v9);
  KeSetEvent((PRKEVENT)(v9 + 200), 0, 0);
  v2 = 0;
LABEL_11:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v4);
  if ( v2 )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    if ( *(_BYTE *)(a1 + 442) == 1 )
      v11 = DeriveParentIdlePowerStateFromChildrenIdleState(a1);
    else
      v11 = 4 - (*(_BYTE *)(a1 + 440) != 0);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v18) = v11;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(a1 + 1376),
        4u,
        7u,
        0x2Eu,
        (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
        v18);
    }
    if ( (unsigned int)FdoSendSetPowerRequest((POWER_STATE)v11, (PREQUEST_POWER_COMPLETE)PoCallbackIdleSetDx) == 259 )
    {
      WaitForSignal(&Event);
      ChangeIdleState(a1, 1LL);
      return;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v19) = v11;
      WPP_RECORDER_SF_qL(
        *(_QWORD *)(a1 + 1376),
        2u,
        8u,
        0x2Fu,
        (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
        *(_QWORD *)(a1 + 32),
        v19);
    }
    ChangeIdleState(a1, 1LL);
LABEL_53:
    CompleteAllFunctionIdleIrps(a1, 3221225760LL);
  }
  else if ( !*(_BYTE *)(a1 + 1370) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v10, 7, 48, (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids);
    }
    goto LABEL_53;
  }
  CancelFdoIdleIrp(a1, 0LL);
}
