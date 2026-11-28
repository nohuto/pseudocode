/*
 * XREFs of ParentIdleNotificationRequestComplete @ 0x1400064C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_D @ 0x140002294 (WPP_RECORDER_SF_D_ea_140002294.c)
 *     CompleteAllFunctionIdleIrps @ 0x140003E40 (CompleteAllFunctionIdleIrps.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 *     ChangeIdleState @ 0x1400067B0 (ChangeIdleState.c)
 *     FdoSendSetPowerRequest @ 0x1400068D0 (FdoSendSetPowerRequest.c)
 *     AllocateWorker @ 0x140006DFC (AllocateWorker.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B228 (WPP_RECORDER_SF_qD.c)
 */

__int64 __fastcall ParentIdleNotificationRequestComplete(__int64 a1, _DWORD *a2, __int64 a3)
{
  _DWORD *v4; // r15
  char v5; // bp
  __int64 *v6; // r14
  int v7; // edi
  int v8; // eax
  __int64 Pool2; // rax
  void *v10; // rsi
  KIRQL v11; // r14
  int v13; // edi
  int v14; // eax
  int Worker; // eax
  __int64 v16; // [rsp+28h] [rbp-40h]

  v4 = a2;
  v5 = 0;
  v6 = (__int64 *)(a3 + 1376);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v14 = a2[12];
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_qD(
      *v6,
      (_DWORD)a2,
      7,
      28,
      (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
      *(_QWORD *)(a3 + 32),
      v14);
  }
  v7 = v4[12];
  ChangeIdleState(a3, 3LL);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v16) = *(_DWORD *)(a3 + 4);
    WPP_RECORDER_SF_D(*v6, 4u, 7u, 0x1Du, (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids, v16);
  }
  v8 = FdoSendSetPowerRequest((POWER_STATE)1, 0LL);
  if ( v8 != 259 && v8 != -2147483631 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v16) = v8;
      WPP_RECORDER_SF_d(*v6, 2u, 8u, 0x1Eu, (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids, v16);
    }
    v13 = -1073741670;
    goto LABEL_25;
  }
  Pool2 = ExAllocatePool2(64LL, 24LL, 1130525525LL);
  v10 = (void *)Pool2;
  if ( !Pool2 )
  {
    v13 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v16) = -1073741670;
      WPP_RECORDER_SF_d(*v6, 2u, 8u, 0x1Fu, (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids, v16);
    }
    goto LABEL_25;
  }
  *(_DWORD *)(Pool2 + 8) = v7;
  *(_QWORD *)(Pool2 + 16) = v4;
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 344));
  if ( !KeReadStateEvent((PRKEVENT)(a3 + 312)) )
  {
    *(_DWORD *)(a3 + 1236) |= 0x10u;
LABEL_9:
    *(_QWORD *)(a3 + 1240) = v10;
    v10 = 0LL;
    goto LABEL_10;
  }
  if ( !KeReadStateEvent((PRKEVENT)(a3 + 416)) )
  {
    *(_DWORD *)(a3 + 1236) |= 0x20u;
    goto LABEL_9;
  }
  v5 = 1;
LABEL_10:
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 344), v11);
  if ( !v5 )
    return 3221225494LL;
  Worker = AllocateWorker(a3, IdleFinishCompletionWorker, v10);
  v13 = Worker;
  if ( Worker >= 0 )
    return 3221225494LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v16) = Worker;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a3 + 1376),
      2u,
      8u,
      0x20u,
      (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
      v16);
  }
  ExFreePoolWithTag(v10, 0x43627355u);
LABEL_25:
  if ( !*(_BYTE *)(a3 + 1370) || *(_DWORD *)(a3 + 576) == 2 )
    CompleteAllFunctionIdleIrps(a3, v13);
  ChangeIdleState(a3, 0LL);
  KeSetEvent((PRKEVENT)(a3 + 960), 0, 0);
  UsbcReleaseRemoveLock(a3, (__int64)v4);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 200), v4, 0x20u);
  return 3221225494LL;
}
