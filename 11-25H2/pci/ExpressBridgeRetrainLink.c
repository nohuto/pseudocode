/*
 * XREFs of ExpressBridgeRetrainLink @ 0x140007FC4
 * Callers:
 *     PciPowerUpDevice @ 0x14000E3E8 (PciPowerUpDevice.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x140018DDC (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressBridgeSetTargetLinkSpeed @ 0x140029CA8 (ExpressBridgeSetTargetLinkSpeed.c)
 *     PciFpgaControlInterface_ControlLink @ 0x14002ABA0 (PciFpgaControlInterface_ControlLink.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 *     ExpressBridgeTriggerLinkRetrain @ 0x140008098 (ExpressBridgeTriggerLinkRetrain.c)
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x1400086D4 (ExpressEnableDisableDownstreamLinkStatesForRetrain.c)
 */

__int64 __fastcall ExpressBridgeRetrainLink(__int64 a1)
{
  unsigned int v1; // edi
  __int16 *v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int16 v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) == 0 )
  {
    v3 = (__int16 *)(a1 + 2368);
    if ( (*(_WORD *)(a1 + 2368) & 0x40) != 0 )
    {
      v7 = *v3;
      ExpressEnableDisableDownstreamLinkStatesForRetrain(a1, 0LL);
      v4 = *(_QWORD *)(a1 + 8);
      v7 &= 0xFFFCu;
      PciWriteSlotConfig(
        *(_QWORD *)(*(_QWORD *)v4 + 104LL),
        *(_DWORD *)(v4 + 8),
        (__int64)&v7,
        *(unsigned __int8 *)(v4 + 929) + 16,
        2u);
      v1 = ExpressBridgeTriggerLinkRetrain(a1);
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (__int64)v3,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
        2u);
      LOBYTE(v5) = 1;
      ExpressEnableDisableDownstreamLinkStatesForRetrain(a1, v5);
    }
  }
  return v1;
}
