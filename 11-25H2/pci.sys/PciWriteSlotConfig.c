/*
 * XREFs of PciWriteSlotConfig
 * Callers:
 *     ExpressBridgeClearSpuriousHotPlugStatus
 *     ExpressBridgeDisablePcInterrupt
 *     ExpressBridgeEnableCommonClockConfiguration
 *     ExpressBridgeEnableDisableControllerInterrupts
 *     ExpressBridgeEnablePcInterrupt
 *     ExpressBridgeExecuteHotPlugCommands
 *     ExpressBridgeExecuteHotPlugCommandsWorker
 *     ExpressBridgeHotPlugInterruptRoutine
 *     ExpressBridgePowerUp
 *     ExpressBridgeRestoreLinkControlRegisters
 *     ExpressBridgeRetrainLink
 *     ExpressBridgeSetTargetLinkSpeed
 *     ExpressBridgeStart
 *     ExpressBridgeTriggerLinkRetrain
 *     ExpressLinkDisableL0sL1State
 *     ExpressLinkEnableL0sL1State
 *     ExpressLinkEnableL0sL1StateNew
 *     ExpressLinkEnableL0sState
 *     ExpressLinkEnableL0sStateNew
 *     ExpressRootPortAckPmeEvent
 *     ExpressRootPortDisableInterrupts
 *     ExpressRootPortDisablePmeInterrupt
 *     ExpressRootPortEnableAerInterrupt
 *     ExpressRootPortEnablePmeInterrupt
 *     ExpressRootPortUpdateMaxPayloadSize
 *     PciBridgeAssertSecondaryReset
 *     PciBridgeDeassertSecondaryReset
 *     PciBusAttemptPowerResetChildDevice
 *     PciClearAerRootErrorStatus
 *     PciFixupBridgeBusNumbers
 *     PciFpgaControlInterface_ControlLink
 *     PciPtmControlInterface_Disable
 *     PciPtmControlInterface_Enable
 *     PciRcecDisableInterrupts
 *     PciRcecEnableInterrupts
 *     PciRpDelayHandleAerInterrupt
 *     PciSetBusDisabledByConsoleLock
 *     PciSetDeviceAcsScenarios
 * Callees:
 *     _guard_dispatch_icall
 *     PciCfgAccessLog
 *     PciCfgCaptureDataBufferForLog
 *     PciFindCfgAccessLog
 */

__int64 __fastcall PciWriteSlotConfig(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int a5)
{
  ULONG_PTR v6; // rsi
  ULONG_PTR v7; // rbx
  unsigned int v9; // ebp
  unsigned int v10; // eax
  __int64 v11; // r10
  __int64 result; // rax
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF
  int v15; // [rsp+64h] [rbp+Ch]

  v6 = a4;
  v7 = a2;
  PciFindCfgAccessLog(
    (unsigned __int16)(*(_DWORD *)(a1 + 292) >> 8),
    *(_DWORD *)(a1 + 292),
    a2 & 0x1F,
    (unsigned __int8)a2 >> 5);
  v9 = a5;
  v10 = PciCfgCaptureDataBufferForLog(a3, a5);
  v14 = -1;
  v15 = 0;
  a5 = v10;
  PciCfgAccessLog(v11, 2, v6, v9, (int *)&a5, retaddr, &v14);
  result = (unsigned int)v6 + v9;
  if ( (unsigned int)result <= ((*(_BYTE *)(a1 + 736) & 0x10) != 0 ? 4096 : 256) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 292),
               (unsigned int)v7,
               a3,
               v6,
               v9);
    if ( (_DWORD)result != v9 )
    {
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v7, v6, 0LL);
    }
  }
  return result;
}
