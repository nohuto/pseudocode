/*
 * XREFs of PciRootPmeEventDispatcherRegisterEvent @ 0x140031268
 * Callers:
 *     PciBus_WakeStateM @ 0x140004D9C (PciBus_WakeStateM.c)
 *     ExpressBridgeEnqueuePassivePmeWorkItem @ 0x140015AD8 (ExpressBridgeEnqueuePassivePmeWorkItem.c)
 *     PciBus_GenericWakePower @ 0x140015C6C (PciBus_GenericWakePower.c)
 *     PciBus_PoFxActive @ 0x14001EA50 (PciBus_PoFxActive.c)
 *     PciBus_PoFxDripsWatchdogCallback @ 0x14001EBE0 (PciBus_PoFxDripsWatchdogCallback.c)
 *     PciBus_StirringDisarmed @ 0x14001ED50 (PciBus_StirringDisarmed.c)
 *     PciBus_SignalWorkerRetireD0Irps @ 0x14001EDCC (PciBus_SignalWorkerRetireD0Irps.c)
 *     PciBus_WaitWakeCompletion @ 0x14001EEF0 (PciBus_WaitWakeCompletion.c)
 *     PciBus_LeavingS0DxDisarming @ 0x140024FF0 (PciBus_LeavingS0DxDisarming.c)
 *     PciBus_S0D0 @ 0x140025640 (PciBus_S0D0.c)
 *     ExpressBridgeEnqueuePassivePmeWorkItemWithStatus @ 0x140029A18 (ExpressBridgeEnqueuePassivePmeWorkItemWithStatus.c)
 * Callees:
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_DqsL @ 0x14003159C (WPP_RECORDER_SF_DqsL.c)
 *     WPP_RECORDER_SF_DqsLD @ 0x140031734 (WPP_RECORDER_SF_DqsLD.c)
 *     WPP_RECORDER_SF_DqsLi @ 0x1400318FC (WPP_RECORDER_SF_DqsLi.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciRootPmeEventDispatcherRegisterEvent(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r12
  unsigned int v6; // ebp
  __int64 v7; // r14
  int v8; // edx
  int v9; // r8d
  NTSTATUS v10; // esi
  __int64 v11; // rdi
  int v12; // edx
  int v13; // r8d
  const char *v14; // rax
  __int64 (__fastcall *v15)(__int64, __int64); // rax
  const char *v16; // rdx
  int v17; // edx
  __int64 v18; // rcx
  __int64 *v19; // rax
  __int64 **v20; // rdx
  const char *v21; // rdx
  struct _IO_REMOVE_LOCK *v22; // rbx
  ULONG RemlockSize; // [rsp+20h] [rbp-68h]
  KIRQL NewIrql; // [rsp+90h] [rbp+8h]
  char v26; // [rsp+98h] [rbp+10h]

  v3 = a2;
  v6 = 0;
  if ( *(_DWORD *)(a1 + 12) || *(_DWORD *)(a1 + 16) )
    v6 = 1;
  v26 = 0;
  v7 = 800LL * v6 + *(_QWORD *)(a1 + 136) + 1640LL;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 8));
  if ( *(_BYTE *)(a1 + 40 * v3 + 1432) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      LOBYTE(v8) = 3;
      WPP_RECORDER_SF_DqsL(*(_QWORD *)(a1 + 880), v8, v9, 10);
    }
    v10 = -2147483631;
    v11 = v3 << 6;
  }
  else
  {
    v11 = v3 << 6;
    v10 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 1384), *(PVOID *)((v3 << 6) + v7 + 56), File, 1u, 0x20u);
    if ( v10 >= 0 )
    {
      v15 = *(__int64 (__fastcall **)(__int64, __int64))(v11 + v7 + 64);
      v26 = 1;
      if ( v15 && (v10 = v15(a1, a3), v10 < 0) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          v16 = " critical ";
          if ( v6 != 1 )
            v16 = " ";
          WPP_RECORDER_SF_DqsLD(
            *(_QWORD *)(a1 + 880),
            (_DWORD)v16,
            v13,
            12,
            RemlockSize,
            *(_DWORD *)(a1 + 292),
            a1,
            (__int64)v16,
            v3,
            v10);
        }
      }
      else
      {
        v17 = *(_DWORD *)(a1 + 40 * v3 + 1448);
        if ( v17 != 11 )
          PciBus_PowerReference(a1, v17);
        *(_BYTE *)(a1 + 40 * v3 + 1432) = 1;
        v18 = v7 + v11 + 40;
        v19 = (__int64 *)(a1 + 1416 + 40 * v3);
        v20 = *(__int64 ***)(v18 + 8);
        if ( *v20 != (__int64 *)v18 )
          __fastfail(3u);
        *v19 = v18;
        v19[1] = (__int64)v20;
        *v20 = v19;
        *(_QWORD *)(v18 + 8) = v19;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          v21 = " critical ";
          if ( v6 != 1 )
            v21 = " ";
          WPP_RECORDER_SF_DqsLi(
            *(_QWORD *)(a1 + 880),
            (_DWORD)v21,
            v13,
            13,
            RemlockSize,
            *(_DWORD *)(a1 + 292),
            a1,
            (__int64)v21,
            v3,
            MEMORY[0xFFFFF78000000008]);
        }
        KeSetEvent((PRKEVENT)(v7 + v11 + 16), 0, 0);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      v14 = " critical  ";
      if ( v6 != 1 )
        v14 = " ";
      WPP_RECORDER_SF_DqsLD(
        *(_QWORD *)(a1 + 880),
        v12,
        v13,
        11,
        RemlockSize,
        *(_DWORD *)(a1 + 292),
        a1,
        (__int64)v14,
        v3,
        v10);
    }
  }
  v22 = (struct _IO_REMOVE_LOCK *)(a1 + 1384);
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 8), NewIrql);
  if ( v10 < 0 && v26 )
    IoReleaseRemoveLockEx(v22, *(PVOID *)(v11 + v7 + 56), 0x20u);
  return (unsigned int)v10;
}
