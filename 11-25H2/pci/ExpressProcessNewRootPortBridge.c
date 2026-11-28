/*
 * XREFs of ExpressProcessNewRootPortBridge @ 0x140079BF4
 * Callers:
 *     ExpressProcessNewVirtualBridge @ 0x140079814 (ExpressProcessNewVirtualBridge.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     PciGetDriverProxyEndpoint @ 0x140018088 (PciGetDriverProxyEndpoint.c)
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline @ 0x14002241C (Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline.c)
 *     ExpressRootPortDisableInterrupts @ 0x14002DC50 (ExpressRootPortDisableInterrupts.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 *     memset @ 0x140034780 (memset.c)
 *     ExpressLinkProcessLinkSpeeds @ 0x140050198 (ExpressLinkProcessLinkSpeeds.c)
 *     ExpressBridgeInitializeLinkPowerManagement @ 0x140050CF8 (ExpressBridgeInitializeLinkPowerManagement.c)
 *     PciRpRcecInitAerAndWheaSupport @ 0x140067EB4 (PciRpRcecInitAerAndWheaSupport.c)
 *     ExpressBridgeProcessNewHotPlugController @ 0x140083788 (ExpressBridgeProcessNewHotPlugController.c)
 */

__int64 __fastcall ExpressProcessNewRootPortBridge(__int64 a1)
{
  __int64 *v1; // rax
  __int64 v3; // r15
  __int64 v4; // rdx
  __int64 v5; // rdx
  unsigned int *v6; // rdx
  __int64 result; // rax
  __int64 v8; // rbx
  __int16 v9; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v10; // [rsp+A8h] [rbp+50h] BYREF
  __int64 v11; // [rsp+B0h] [rbp+58h] BYREF
  PKDEFERRED_ROUTINE DeferredRoutine; // [rsp+B8h] [rbp+60h] BYREF

  v1 = *(__int64 **)(a1 + 8);
  v9 = 0;
  DeferredRoutine = 0LL;
  v3 = *v1;
  v11 = 0LL;
  _InterlockedExchange64((volatile __int64 *)(a1 + 2688), 0LL);
  _InterlockedExchange64((volatile __int64 *)(a1 + 2696), 0LL);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v9,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 8,
    2u);
  v4 = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a1 + 2544) = (unsigned __int8)v9 >> 5;
  PciReadSlotConfig(
    *(_QWORD *)(*(_QWORD *)v4 + 104LL),
    *(_DWORD *)(v4 + 8),
    (unsigned __int8 *)(a1 + 2548),
    *(unsigned __int8 *)(v4 + 929) + 28,
    2u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 2368),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
    2u);
  v5 = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a1 + 2546) = (*(_WORD *)(a1 + 2368) >> 3) & 1;
  PciReadSlotConfig(
    *(_QWORD *)(*(_QWORD *)v5 + 104LL),
    *(_DWORD *)(v5 + 8),
    (unsigned __int8 *)(a1 + 2372),
    *(unsigned __int8 *)(v5 + 929) + 12,
    4u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 2376),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 18,
    2u);
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 2384));
  if ( (*(_BYTE *)(a1 + 80) & 0xFu) >= 2 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 2380),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 44,
      4u);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 2378),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 48,
      2u);
  }
  *(_DWORD *)(a1 + 2424) = 6;
  *(_DWORD *)(a1 + 2428) = 6;
  ExpressLinkProcessLinkSpeeds(a1 + 2360, (_BYTE *)(a1 + 80));
  v10 = 0LL;
  if ( *(_DWORD *)a1 == 4 )
  {
    memset((void *)(a1 + 2728), 0, 0xA0uLL);
    PciGetDriverProxyEndpoint(&v10, (__int64)ExpressAerWorkQueueWorkerRoutine);
    *(_QWORD *)(a1 + 2736) = v10;
    *(_QWORD *)(a1 + 2744) = a1 + 2720;
    *(_QWORD *)(a1 + 2720) = 0LL;
  }
  if ( *(_WORD *)(a1 + 82)
    && ((*(_DWORD *)(*(_QWORD *)(v3 + 136) + 72LL) & 8) != 0
     || (PciSystemWideHackFlags & 0x80) != 0
     || (TestOscOverride & 8) != 0) )
  {
    v6 = *(unsigned int **)(a1 + 8);
    *(_DWORD *)(a1 + 128) = 4;
    *(_QWORD *)(a1 + 136) = a1;
    *(_DWORD *)(a1 + 132) = 0;
    *(_QWORD *)(a1 + 144) = a1 + 152;
    PciRpRcecInitAerAndWheaSupport(
      *(_QWORD *)(*(_QWORD *)v6 + 104LL),
      v6[2],
      *(_WORD *)(a1 + 82),
      a1 + 152,
      a1 + 128,
      (unsigned __int8 *)(a1 + 2708),
      (unsigned __int8 *)(a1 + 2704),
      0LL,
      0LL);
    PciGetDriverProxyEndpoint(&v11, (__int64)PciWheaUninitErrorSource);
    ((void (__fastcall *)(__int64))HalDispatchTable->HalSetPciErrorHandlerCallback)(v11);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v3 + 136) + 72LL) & 1) == 0
    && (PciSystemWideHackFlags & 0x80) == 0
    && (TestOscOverride & 1) == 0
    || (result = ExpressBridgeProcessNewHotPlugController(a1, a1 + 2360, a1 + 2432, a1 + 2440), (int)result >= 0) )
  {
    if ( !(unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_QWORD *)(a1 + 2608) = a1 + 2600;
      *(_QWORD *)(a1 + 2600) = a1 + 2600;
    }
    if ( *(_BYTE *)(a1 + 2432)
      && ((*(_DWORD *)(*(_QWORD *)(v3 + 136) + 72LL) & 1) != 0
       || (PciSystemWideHackFlags & 0x80) != 0
       || (TestOscOverride & 1) != 0) )
    {
      *(_DWORD *)(a1 + 2448) |= 2u;
    }
    v8 = *(_QWORD *)(*(_QWORD *)(v3 + 136) + 24LL);
    *(_QWORD *)(a1 + 16) = v8;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v8 + 32), Executive, 0, 0, 0LL);
    *(_QWORD *)(a1 + 72) = *(_QWORD *)(v8 + 24);
    *(_QWORD *)(v8 + 24) = a1;
    KeSetEvent((PRKEVENT)(v8 + 32), 0, 0);
    KeLeaveCriticalRegion();
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 2456));
    KeInitializeEvent((PRKEVENT)(a1 + 2568), SynchronizationEvent, 1u);
    ExpressRootPortDisableInterrupts(a1);
    ObfReferenceObject(*(PVOID *)(v3 + 264));
    PciGetDriverProxyEndpoint(&DeferredRoutine, (__int64)ExpressRootPortInterruptDpc);
    KeInitializeDpc((PRKDPC)(*(_QWORD *)(v3 + 264) + 200LL), DeferredRoutine, *(PVOID *)(v3 + 264));
    return ExpressBridgeInitializeLinkPowerManagement((_DWORD *)a1, a1 + 2360);
  }
  return result;
}
