/*
 * XREFs of PciWriteSlotConfig @ 0x140007984
 * Callers:
 *     ExpressBridgeRestoreLinkControlRegisters @ 0x14000293C (ExpressBridgeRestoreLinkControlRegisters.c)
 *     ExpressBridgePowerUp @ 0x140004738 (ExpressBridgePowerUp.c)
 *     ExpressRootPortEnablePmeInterrupt @ 0x140006580 (ExpressRootPortEnablePmeInterrupt.c)
 *     ExpressRootPortAckPmeEvent @ 0x14000708C (ExpressRootPortAckPmeEvent.c)
 *     ExpressBridgeRetrainLink @ 0x140007FC4 (ExpressBridgeRetrainLink.c)
 *     ExpressBridgeTriggerLinkRetrain @ 0x140008098 (ExpressBridgeTriggerLinkRetrain.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x1400167B4 (ExpressBridgeDisablePcInterrupt.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x140016B40 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressLinkDisableL0sL1State @ 0x140016C14 (ExpressLinkDisableL0sL1State.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x140017298 (ExpressRootPortDisablePmeInterrupt.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x140017B90 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x140018218 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x140018DDC (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressRootPortEnableAerInterrupt @ 0x1400192D8 (ExpressRootPortEnableAerInterrupt.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1400198C0 (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x140019B00 (ExpressBridgeEnablePcInterrupt.c)
 *     ExpressBridgeExecuteHotPlugCommands @ 0x14001D7B0 (ExpressBridgeExecuteHotPlugCommands.c)
 *     PciBridgeAssertSecondaryReset @ 0x14001E0EC (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x14001E16C (PciBridgeDeassertSecondaryReset.c)
 *     ExpressLinkEnableL0sL1State @ 0x14001E440 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x14001E718 (ExpressLinkEnableL0sState.c)
 *     PciClearAerRootErrorStatus @ 0x140020EA8 (PciClearAerRootErrorStatus.c)
 *     ExpressLinkEnableL0sL1StateNew @ 0x1400229BC (ExpressLinkEnableL0sL1StateNew.c)
 *     ExpressLinkEnableL0sStateNew @ 0x140022DBC (ExpressLinkEnableL0sStateNew.c)
 *     ExpressBridgeSetTargetLinkSpeed @ 0x140029D48 (ExpressBridgeSetTargetLinkSpeed.c)
 *     PciFpgaControlInterface_ControlLink @ 0x14002AC40 (PciFpgaControlInterface_ControlLink.c)
 *     ExpressRootPortDisableInterrupts @ 0x14002DCF0 (ExpressRootPortDisableInterrupts.c)
 *     PciRcecDisableInterrupts @ 0x140030590 (PciRcecDisableInterrupts.c)
 *     PciRcecEnableInterrupts @ 0x140030688 (PciRcecEnableInterrupts.c)
 *     PciRpDelayHandleAerInterrupt @ 0x140033924 (PciRpDelayHandleAerInterrupt.c)
 *     PciBusAttemptPowerResetChildDevice @ 0x140053D7C (PciBusAttemptPowerResetChildDevice.c)
 *     ExpressBridgeStart @ 0x14005B548 (ExpressBridgeStart.c)
 *     PciPtmControlInterface_Disable @ 0x140063C40 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x140063E00 (PciPtmControlInterface_Enable.c)
 *     PciSetDeviceAcsScenarios @ 0x1400663E8 (PciSetDeviceAcsScenarios.c)
 *     PciFixupBridgeBusNumbers @ 0x14007675C (PciFixupBridgeBusNumbers.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x140084290 (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciSetBusDisabledByConsoleLock @ 0x140084BE4 (PciSetBusDisabledByConsoleLock.c)
 * Callees:
 *     PciFindCfgAccessLog @ 0x140007C50 (PciFindCfgAccessLog.c)
 *     PciCfgAccessLog @ 0x140007D30 (PciCfgAccessLog.c)
 *     PciCfgCaptureDataBufferForLog @ 0x140007F70 (PciCfgCaptureDataBufferForLog.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciWriteSlotConfig(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  ULONG_PTR v6; // rsi
  ULONG_PTR v7; // rbx
  unsigned int v9; // ebp
  unsigned int v10; // eax
  int v11; // r10d
  __int64 result; // rax
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  int v14; // [rsp+60h] [rbp+8h] BYREF
  int v15; // [rsp+64h] [rbp+Ch]

  v6 = a4;
  v7 = a2;
  PciFindCfgAccessLog(
    (unsigned __int16)(*(_DWORD *)(a1 + 292) >> 8),
    (unsigned __int8)*(_DWORD *)(a1 + 292),
    a2 & 0x1F,
    (unsigned __int8)a2 >> 5);
  v9 = a5;
  v10 = PciCfgCaptureDataBufferForLog(a3, a5);
  v14 = -1;
  v15 = 0;
  a5 = v10;
  PciCfgAccessLog(v11, 2, (unsigned __int16)v6, (unsigned __int16)v9, (__int64)&a5, retaddr, (__int64)&v14);
  result = (unsigned int)v6 + v9;
  if ( (unsigned int)result <= ((*(_BYTE *)(a1 + 736) & 0x10) != 0 ? 4096 : 256) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                              + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 292),
               (unsigned int)v7,
               a3,
               v6,
               v9);
    if ( (_DWORD)result != v9 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v7, v6, 0LL);
  }
  return result;
}
