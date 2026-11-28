/*
 * XREFs of UnblockWorkBlockedOnPendingParentD0 @ 0x140005850
 * Callers:
 *     CallbackFdoDeviceSetD0 @ 0x140005C10 (CallbackFdoDeviceSetD0.c)
 *     FdoSendSetPowerRequest @ 0x1400068D0 (FdoSendSetPowerRequest.c)
 * Callees:
 *     CompleteAllPdoWaitWakeIrps @ 0x1400035C8 (CompleteAllPdoWaitWakeIrps.c)
 *     EnableIdleTimer @ 0x140004FE4 (EnableIdleTimer.c)
 *     UnblockAllPendedPdoD0Irps @ 0x140005A50 (UnblockAllPendedPdoD0Irps.c)
 *     IdleFinishCompletionWorker @ 0x140005B60 (IdleFinishCompletionWorker.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x14001428C (FinishWaitWakeCompletionForFunctionSuspend.c)
 */

void __fastcall UnblockWorkBlockedOnPendingParentD0(char *Context)
{
  char v2; // r15
  char v3; // r14
  char v4; // si
  __int64 v5; // rbp
  KIRQL CurrentIrql; // r12
  unsigned int *v7; // rcx
  unsigned int i; // edi
  KIRQL v9; // al
  KIRQL v10; // r13
  int v11; // ecx
  __int64 v12; // rdx
  int v13; // edx

  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  UnblockAllPendedPdoD0Irps(Context);
  if ( *((_DWORD *)Context + 144) == 2 )
  {
    v7 = (unsigned int *)*((_QWORD *)Context + 16);
    for ( i = 0; i < *v7; ++i )
    {
      v12 = *(_QWORD *)(*(_QWORD *)&v7[2 * i + 2] + 64LL);
      if ( Context[1370] )
        *(_BYTE *)(*(_QWORD *)(v12 + 392) + 59LL) = 0;
      if ( *(_DWORD *)(v12 + 24) != 1 )
      {
        *(_DWORD *)(v12 + 120) = 2;
        PoFxNotifySurprisePowerOn();
      }
      v7 = (unsigned int *)*((_QWORD *)Context + 16);
    }
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
  *((_DWORD *)Context + 84) = 0;
  v10 = v9;
  KeSetEvent((PRKEVENT)Context + 13, 0, 0);
  v11 = *((_DWORD *)Context + 309);
  if ( (v11 & 4) != 0 )
  {
    v11 &= ~4u;
    *((_DWORD *)Context + 309) = v11;
    if ( CurrentIrql )
    {
      v11 |= 1u;
      *((_DWORD *)Context + 309) = v11;
    }
    else
    {
      v2 = 1;
    }
  }
  if ( (v11 & 8) != 0 )
  {
    v11 &= ~8u;
    v3 = 1;
    *((_DWORD *)Context + 309) = v11;
  }
  if ( (v11 & 0x10) != 0 )
  {
    *((_DWORD *)Context + 309) = v11 & 0xFFFFFFEF;
    if ( KeReadStateEvent((PRKEVENT)(Context + 416)) )
    {
      v5 = *((_QWORD *)Context + 155);
      v4 = 1;
      *((_QWORD *)Context + 155) = 0LL;
    }
    else
    {
      *((_DWORD *)Context + 309) |= 0x20u;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 43, v10);
  if ( v2 )
    EnableIdleTimer((__int64)Context, 1);
  if ( v3 )
  {
    if ( Context[1370] )
    {
      if ( *((_DWORD *)Context + 144) != 2 )
      {
        FinishWaitWakeCompletionForFunctionSuspend(Context);
        goto LABEL_12;
      }
      v13 = -1073741536;
    }
    else
    {
      v13 = 0;
    }
    CompleteAllPdoWaitWakeIrps(Context, v13);
  }
LABEL_12:
  if ( v4 )
    IdleFinishCompletionWorker(Context, v5);
}
