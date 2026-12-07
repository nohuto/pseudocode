/*
 * XREFs of ExpressBridgeEnablePcInterrupt
 * Callers:
 *     ExpressDownstreamSwitchPortEnableInterrupts
 *     ExpressRootPortEnableInterrupts
 * Callees:
 *     __security_check_cookie
 *     ExpressBridgeClearDpcStaleTriggerStatus
 *     memset
 *     PciReadSlotConfig
 *     PciWriteSlotConfig
 */

__int64 __fastcall ExpressBridgeEnablePcInterrupt(__int64 a1)
{
  _WORD v3[40]; // [rsp+30h] [rbp-68h] BYREF

  memset(v3, 0, 0x44uLL);
  ExpressBridgeClearDpcStaleTriggerStatus(a1);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v3[3],
    *(unsigned __int16 *)(a1 + 84) + 6,
    2u);
  v3[3] |= 8u;
  return PciWriteSlotConfig(
           *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
           *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
           (unsigned __int8 *)&v3[3],
           (unsigned int)*(unsigned __int16 *)(a1 + 84) + 6,
           2u);
}
