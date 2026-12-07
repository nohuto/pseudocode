/*
 * XREFs of PciReadSlotConfig
 * Callers:
 *     ExpressBridgeClearSpuriousHotPlugStatus
 *     ExpressBridgeDisablePcInterrupt
 *     ExpressBridgeEnableCommonClockConfiguration
 *     ExpressBridgeEnableDisableControllerInterrupts
 *     ExpressBridgeEnablePcInterrupt
 *     ExpressBridgeExecuteHotPlugCommands
 *     ExpressBridgeExecuteHotPlugCommandsWorker
 *     ExpressBridgeFindPcTriggeredDevice
 *     ExpressBridgeGetDevicePresenceState
 *     ExpressBridgeGetLatchState
 *     ExpressBridgeGetLinkState
 *     ExpressBridgeHotPlugInterruptRoutine
 *     ExpressBridgeLinkSpeedTargetMatchesCurrent
 *     ExpressBridgePowerDown
 *     ExpressBridgePowerUp
 *     ExpressBridgeProcessMaxPayloadSize
 *     ExpressBridgeProcessNewHotPlugController
 *     ExpressBridgeSaveLinkControlRegisters
 *     ExpressBridgeSetInitialSlotState
 *     ExpressBridgeSetTargetLinkSpeed
 *     ExpressBridgeStallForLinkRetrain
 *     ExpressBridgeStart
 *     ExpressBridgeStop
 *     ExpressBridgeTriggerLinkRetrain
 *     ExpressBridgeWaitOnLinkRetrain
 *     ExpressCheckDeviceOnRootPort
 *     ExpressPcIsDevicePresentInSlot
 *     ExpressProcessNewDownstreamSwitchPortBridge
 *     ExpressProcessNewRootPortBridge
 *     ExpressProcessNewVirtualBridge
 *     ExpressRootPortEnableCrsSoftwareVisibility
 *     ExpressRootPortHandlePmeEventOnPowerUp
 *     ExpressRootPortMessageRoutine
 *     ExpressRootPortPmeInterruptRoutine
 *     ExpressRootPortUpdateMaxPayloadSize
 *     PciBridgeAssertSecondaryReset
 *     PciBridgeDeassertSecondaryReset
 *     PciBusAttemptPowerResetChildDevice
 *     PciBusGetSecondaryInterface
 *     PciBusWaitForDataLinkSettle
 *     PciCheckDevicePathBusMasterEnabled
 *     PciClearAerRootErrorStatus
 *     PciFixupBridgeBusNumbers
 *     PciGetCurrentDeviceSpeedAndMode
 *     PciLinkConfigComputeLinkSpeed
 *     PciLinkConfigInterfaceGetLinkInformation
 *     PciLinkConfigInterfaceSetMaximumLinkBandwidth
 *     PciProcessNewBridgedBus
 *     PciReadSlotIdData
 *     PciRpRcecInitAerAndWheaSupport
 *     PciRpRcecPreProcessAerInterrupt
 *     PciSetBusDisabledByConsoleLock
 *     PciSetDeviceAcsScenarios
 *     PciWaitOnDeviceCrs
 * Callees:
 *     _guard_dispatch_icall
 *     memset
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
  ULONG64 v20; // rax
  unsigned int v21; // ecx
  unsigned int v22; // eax
  unsigned int v23; // r15d
  int v24; // edi
  KIRQL v25; // r14
  _DWORD *v26; // r8
  __int64 v27; // rdx
  int v28; // eax
  char v29; // cl
  ULONG64 InterruptTimePrecise; // rax
  unsigned __int16 CurrentProcessorNumber; // [rsp+40h] [rbp-68h]
  int v32; // [rsp+44h] [rbp-64h]
  unsigned int v33; // [rsp+48h] [rbp-60h]
  unsigned __int16 CurrentThreadId; // [rsp+50h] [rbp-58h]
  unsigned __int16 CurrentProcessId; // [rsp+58h] [rbp-50h]
  unsigned __int64 QpcTimeStamp[9]; // [rsp+60h] [rbp-48h] BYREF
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
    QpcTimeStamp[0] = 0LL;
    if ( !v12 )
    {
      v11 = 0LL;
    }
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
        InterruptTimePrecise = KeQueryInterruptTimePrecise(QpcTimeStamp);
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
        v20 = KeQueryInterruptTimePrecise(QpcTimeStamp);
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
  {
    v21 = 256;
  }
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
        {
          v22 = 4;
        }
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
    {
      KeBugCheckEx(0xC0u, *(unsigned int *)(v8 + 292), v6, a4, 1uLL);
    }
  }
}
