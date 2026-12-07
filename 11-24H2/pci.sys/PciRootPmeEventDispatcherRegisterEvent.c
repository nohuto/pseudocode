/*
 * XREFs of PciRootPmeEventDispatcherRegisterEvent
 * Callers:
 *     ExpressBridgeEnqueuePassivePmeWorkItem
 *     ExpressBridgeEnqueuePassivePmeWorkItemWithStatus
 *     PciBus_GenericWakePower
 *     PciBus_LeavingS0DxDisarming
 *     PciBus_PoFxActive
 *     PciBus_PoFxDripsWatchdogCallback
 *     PciBus_S0D0
 *     PciBus_SignalWorkerRetireD0Irps
 *     PciBus_StirringDisarmed
 *     PciBus_WaitWakeCompletion
 *     PciBus_WakeStateM
 * Callees:
 *     _guard_dispatch_icall
 *     PciBus_PowerReference
 *     WPP_RECORDER_SF_DqsL
 *     WPP_RECORDER_SF_DqsLD
 *     WPP_RECORDER_SF_DqsLi
 */

__int64 __fastcall PciRootPmeEventDispatcherRegisterEvent(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r12
  unsigned int v6; // ebp
  __int64 v7; // r14
  __int64 v8; // r8
  NTSTATUS v9; // esi
  __int64 v10; // rdi
  const char *v11; // rdx
  __int64 v12; // r8
  USHORT v13; // r9
  __int64 (__fastcall *v14)(__int64, __int64); // rax
  int v15; // edx
  __int64 v16; // rcx
  __int64 *v17; // rax
  __int64 **v18; // rdx
  const char *v19; // rdx
  _IO_REMOVE_LOCK *v20; // rbx
  ULONG RemlockSize; // [rsp+20h] [rbp-68h]
  ULONG RemlockSizea; // [rsp+20h] [rbp-68h]
  KIRQL NewIrql; // [rsp+90h] [rbp+8h]
  char v25; // [rsp+98h] [rbp+10h]

  v3 = a2;
  v6 = 0;
  if ( *(_DWORD *)(a1 + 12) || *(_DWORD *)(a1 + 16) )
  {
    v6 = 1;
  }
  v25 = 0;
  v7 = 800LL * v6 + *(_QWORD *)(a1 + 136) + 1640LL;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 8));
  if ( *(_BYTE *)(a1 + 40 * v3 + 1432) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_DqsL(*(PVOID *)(a1 + 880), 3u, v8, 0xAu, RemlockSize);
    }
    v9 = STATUS_DEVICE_BUSY;
    v10 = v3 << 6;
    goto LABEL_31;
  }
  v10 = v3 << 6;
  v9 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 1384), *(PVOID *)((v3 << 6) + v7 + 56), File, 1u, 0x20u);
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
    {
      goto LABEL_31;
    }
    v13 = 11;
    goto LABEL_13;
  }
  v14 = *(__int64 (__fastcall **)(__int64, __int64))(v10 + v7 + 64);
  v25 = 1;
  if ( v14 )
  {
    v9 = v14(a1, a3);
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
      {
        goto LABEL_31;
      }
      v11 = " critical ";
      v13 = 12;
      if ( v6 != 1 )
      {
        v11 = " ";
      }
LABEL_13:
      WPP_RECORDER_SF_DqsLD(*(PVOID *)(a1 + 880), (__int64)v11, v12, v13, RemlockSizea, *(_DWORD *)(a1 + 292));
      goto LABEL_31;
    }
  }
  v15 = *(_DWORD *)(a1 + 40 * v3 + 1448);
  if ( v15 != 11 )
  {
    PciBus_PowerReference(a1, v15);
  }
  *(_BYTE *)(a1 + 40 * v3 + 1432) = 1;
  v16 = v7 + v10 + 40;
  v17 = (__int64 *)(a1 + 1416 + 40 * v3);
  v18 = *(__int64 ***)(v16 + 8);
  if ( *v18 != (__int64 *)v16 )
  {
    __fastfail(3u);
  }
  *v17 = v16;
  v17[1] = (__int64)v18;
  *v18 = v17;
  *(_QWORD *)(v16 + 8) = v17;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    v19 = " critical ";
    if ( v6 != 1 )
    {
      v19 = " ";
    }
    WPP_RECORDER_SF_DqsLi(*(PVOID *)(a1 + 880), (__int64)v19, v12, 0xDu, RemlockSizea, *(_DWORD *)(a1 + 292));
  }
  KeSetEvent((PRKEVENT)(v7 + v10 + 16), 0, 0);
LABEL_31:
  v20 = (_IO_REMOVE_LOCK *)(a1 + 1384);
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 8), NewIrql);
  if ( v9 < 0 && v25 )
  {
    IoReleaseRemoveLockEx(v20, *(PVOID *)(v10 + v7 + 56), 0x20u);
  }
  return (unsigned int)v9;
}
