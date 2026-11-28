/*
 * XREFs of PciReadSlotConfig @ 0x1400070D0
 * Callers:
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x140002828 (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     ExpressBridgePowerUp @ 0x140004738 (ExpressBridgePowerUp.c)
 *     ExpressBridgeSaveLinkControlRegisters @ 0x140005544 (ExpressBridgeSaveLinkControlRegisters.c)
 *     ExpressBridgeGetDevicePresenceState @ 0x140005600 (ExpressBridgeGetDevicePresenceState.c)
 *     ExpressBridgePowerDown @ 0x1400065C4 (ExpressBridgePowerDown.c)
 *     PciBusWaitForDataLinkSettle @ 0x1400069BC (PciBusWaitForDataLinkSettle.c)
 *     ExpressRootPortMessageRoutine @ 0x140006AF0 (ExpressRootPortMessageRoutine.c)
 *     PciRpRcecPreProcessAerInterrupt @ 0x1400076A4 (PciRpRcecPreProcessAerInterrupt.c)
 *     ExpressBridgeTriggerLinkRetrain @ 0x140008098 (ExpressBridgeTriggerLinkRetrain.c)
 *     PciWaitOnDeviceCrs @ 0x14000D860 (PciWaitOnDeviceCrs.c)
 *     PciReadSlotIdData @ 0x14000DD80 (PciReadSlotIdData.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x1400167B4 (ExpressBridgeDisablePcInterrupt.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x140016B40 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x140017B90 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x140018218 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x140018DDC (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1400198C0 (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x140019B00 (ExpressBridgeEnablePcInterrupt.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x14001A238 (ExpressRootPortPmeInterruptRoutine.c)
 *     ExpressBridgeGetLinkState @ 0x14001B3D0 (ExpressBridgeGetLinkState.c)
 *     ExpressBridgeExecuteHotPlugCommands @ 0x14001D7B0 (ExpressBridgeExecuteHotPlugCommands.c)
 *     ExpressRootPortEnableCrsSoftwareVisibility @ 0x14001DFE4 (ExpressRootPortEnableCrsSoftwareVisibility.c)
 *     PciBridgeAssertSecondaryReset @ 0x14001E0EC (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x14001E16C (PciBridgeDeassertSecondaryReset.c)
 *     ExpressBridgeWaitOnLinkRetrain @ 0x14001FA40 (ExpressBridgeWaitOnLinkRetrain.c)
 *     PciClearAerRootErrorStatus @ 0x140020EA8 (PciClearAerRootErrorStatus.c)
 *     PciCheckDevicePathBusMasterEnabled @ 0x140021284 (PciCheckDevicePathBusMasterEnabled.c)
 *     ExpressBridgeStallForLinkRetrain @ 0x1400228F4 (ExpressBridgeStallForLinkRetrain.c)
 *     ExpressBridgeGetLatchState @ 0x140029B80 (ExpressBridgeGetLatchState.c)
 *     ExpressBridgeLinkSpeedTargetMatchesCurrent @ 0x140029BDC (ExpressBridgeLinkSpeedTargetMatchesCurrent.c)
 *     ExpressBridgeSetTargetLinkSpeed @ 0x140029CA8 (ExpressBridgeSetTargetLinkSpeed.c)
 *     ExpressBridgeFindPcTriggeredDevice @ 0x14002D240 (ExpressBridgeFindPcTriggeredDevice.c)
 *     ExpressPcIsDevicePresentInSlot @ 0x14002D5D0 (ExpressPcIsDevicePresentInSlot.c)
 *     PciLinkConfigComputeLinkSpeed @ 0x14002EE20 (PciLinkConfigComputeLinkSpeed.c)
 *     PciLinkConfigInterfaceGetLinkInformation @ 0x14002EF30 (PciLinkConfigInterfaceGetLinkInformation.c)
 *     PciLinkConfigInterfaceSetMaximumLinkBandwidth @ 0x14002F020 (PciLinkConfigInterfaceSetMaximumLinkBandwidth.c)
 *     PciProcessNewBridgedBus @ 0x140053340 (PciProcessNewBridgedBus.c)
 *     PciBusAttemptPowerResetChildDevice @ 0x140053D7C (PciBusAttemptPowerResetChildDevice.c)
 *     ExpressBridgeStart @ 0x14005B548 (ExpressBridgeStart.c)
 *     ExpressBridgeStop @ 0x14005B7B0 (ExpressBridgeStop.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x14005B8B8 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressCheckDeviceOnRootPort @ 0x14005BEE4 (ExpressCheckDeviceOnRootPort.c)
 *     PciSetDeviceAcsScenarios @ 0x1400663E8 (PciSetDeviceAcsScenarios.c)
 *     PciRpRcecInitAerAndWheaSupport @ 0x140067EB4 (PciRpRcecInitAerAndWheaSupport.c)
 *     PciFixupBridgeBusNumbers @ 0x1400766FC (PciFixupBridgeBusNumbers.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x140078D14 (ExpressBridgeProcessMaxPayloadSize.c)
 *     ExpressProcessNewVirtualBridge @ 0x140079814 (ExpressProcessNewVirtualBridge.c)
 *     ExpressProcessNewRootPortBridge @ 0x140079BF4 (ExpressProcessNewRootPortBridge.c)
 *     PciGetCurrentDeviceSpeedAndMode @ 0x14007FBF4 (PciGetCurrentDeviceSpeedAndMode.c)
 *     ExpressBridgeSetInitialSlotState @ 0x140081380 (ExpressBridgeSetInitialSlotState.c)
 *     ExpressBridgeProcessNewHotPlugController @ 0x140083788 (ExpressBridgeProcessNewHotPlugController.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1400840C0 (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciBusGetSecondaryInterface @ 0x140084328 (PciBusGetSecondaryInterface.c)
 *     PciSetBusDisabledByConsoleLock @ 0x140084A14 (PciSetBusDisabledByConsoleLock.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 *     memset @ 0x140034780 (memset.c)
 */

void __fastcall PciReadSlotConfig(__int64 a1, unsigned int a2, unsigned __int8 *a3, unsigned int a4, unsigned int Size)
{
  int v5; // ebp
  ULONG_PTR v6; // rbx
  __int64 v8; // rdi
  unsigned int v9; // r12d
  int v10; // r13d
  __int64 v11; // rsi
  char v12; // r15
  int v13; // edi
  KIRQL v14; // r13
  __int64 i; // rcx
  KIRQL v16; // r12
  unsigned int v17; // r10d
  __int64 v18; // rdi
  unsigned int v19; // edx
  __int64 v20; // rax
  unsigned int v21; // ecx
  unsigned int v22; // eax
  unsigned int v23; // r15d
  int v24; // edi
  KIRQL v25; // r14
  _DWORD *v26; // r8
  __int64 v27; // rdx
  int v28; // eax
  char v29; // cl
  __int64 InterruptTimePrecise; // rax
  unsigned __int16 CurrentProcessorNumber; // [rsp+40h] [rbp-68h]
  int v32; // [rsp+44h] [rbp-64h]
  unsigned int v33; // [rsp+48h] [rbp-60h]
  unsigned __int16 CurrentThreadId; // [rsp+50h] [rbp-58h]
  unsigned __int16 CurrentProcessId; // [rsp+58h] [rbp-50h]
  _QWORD v36[9]; // [rsp+60h] [rbp-48h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]

  v5 = 0;
  v6 = a2;
  v8 = a1;
  v9 = -1;
  v10 = 0;
  v11 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v12 = 0;
    v13 = ((unsigned __int8)a2 >> 5) | (8 * (a2 & 0x1F | (32 * *(_DWORD *)(a1 + 292))));
    v14 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    for ( i = PciCfgAccessLogListHead; (__int64 *)i != &PciCfgAccessLogListHead; i = *(_QWORD *)i )
    {
      v11 = i - 16;
      if ( *(_DWORD *)(i + 16) == v13 )
      {
        v12 = 1;
        break;
      }
    }
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v14);
    v36[0] = 0LL;
    if ( !v12 )
      v11 = 0LL;
    if ( v11 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
      v16 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
      v17 = *(_DWORD *)(v11 + 36);
      v32 = v17;
      if ( v17
        && (v33 = (v17 - 1) % PciCfgAccessLogSize, v18 = *(_QWORD *)(v11 + 40) + 48LL * v33, (*(_DWORD *)v18 & 2) != 0)
        && (*(_DWORD *)v18 & 1) != 0
        && *(_DWORD *)(v18 + 4) == __PAIR32__(CurrentProcessId, CurrentProcessorNumber)
        && *(_WORD *)(v18 + 8) == CurrentThreadId
        && *(void **)(v18 + 40) == retaddr )
      {
        InterruptTimePrecise = KeQueryInterruptTimePrecise(v36);
        ++*(_DWORD *)(v18 + 20);
        *(_QWORD *)(v18 + 32) = InterruptTimePrecise;
        v10 = *(_DWORD *)(v11 + 36) - 1;
        *(_WORD *)(v18 + 10) = a4;
        *(_WORD *)(v18 + 12) = Size;
      }
      else
      {
        v19 = v17 % PciCfgAccessLogSize;
        *(_DWORD *)(v11 + 36) = v17 + 1;
        v33 = v19;
        v18 = *(_QWORD *)(v11 + 40) + 48LL * v19;
        *(_WORD *)(v18 + 10) = a4;
        *(_WORD *)(v18 + 4) = CurrentProcessorNumber;
        *(_WORD *)(v18 + 12) = Size;
        *(_DWORD *)v18 = 3;
        *(_QWORD *)(v18 + 40) = retaddr;
        *(_WORD *)(v18 + 6) = CurrentProcessId;
        *(_WORD *)(v18 + 8) = CurrentThreadId;
        v20 = KeQueryInterruptTimePrecise(v36);
        v10 = v32;
        *(_QWORD *)(v18 + 24) = v20;
        *(_QWORD *)(v18 + 32) = v20;
        *(_DWORD *)(v18 + 20) = 1;
      }
      *(_DWORD *)v18 &= ~4u;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v11 + 8));
      KeLowerIrql(v16);
      v9 = v33;
    }
    else
    {
      v10 = 0;
    }
    v8 = a1;
  }
  v21 = 4096;
  if ( (*(_BYTE *)(v8 + 736) & 0x10) == 0 )
    v21 = 256;
  if ( a4 + Size > v21 )
  {
    memset(a3, 255, Size);
  }
  else
  {
    v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, unsigned int, unsigned int))(*(_QWORD *)(*(_QWORD *)(v8 + 136) + 32LL) + 32LL))(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 136) + 32LL) + 8LL),
            *(unsigned int *)(v8 + 292),
            (unsigned int)v6,
            a3,
            a4,
            Size);
    v23 = v22;
    if ( v11 && v9 != -1 )
    {
      if ( a3 && v22 )
      {
        v24 = 0;
        if ( v22 >= 4 )
          v22 = 4;
        v27 = v22;
        do
        {
          v28 = *a3++;
          v29 = v5;
          v5 += 8;
          v24 |= v28 << v29;
          --v27;
        }
        while ( v27 );
      }
      else
      {
        v24 = 0;
      }
      v25 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
      if ( *(_DWORD *)(v11 + 36) - v10 <= (unsigned int)PciCfgAccessLogSize )
      {
        v26 = (_DWORD *)(*(_QWORD *)(v11 + 40) + 48LL * v9);
        *v26 |= 4u;
        v26[4] = v24;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v11 + 8));
      KeLowerIrql(v25);
      v8 = a1;
    }
    if ( v23 != Size )
      KeBugCheckEx(0xC0u, *(unsigned int *)(v8 + 292), v6, a4, 1uLL);
  }
}
