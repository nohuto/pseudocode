/*
 * XREFs of ExpressBridgePowerUp @ 0x140004738
 * Callers:
 *     PciBridgePowerUp @ 0x140004704 (PciBridgePowerUp.c)
 * Callees:
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x140002828 (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     ExpressBridgeRestoreLinkControlRegisters @ 0x14000293C (ExpressBridgeRestoreLinkControlRegisters.c)
 *     PciIsDevicePresentRaw @ 0x140005C74 (PciIsDevicePresentRaw.c)
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1400158D4 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 *     PciFindExtCapOffsetRaw @ 0x1400164BC (PciFindExtCapOffsetRaw.c)
 *     ExpressRootPortEnableInterrupts @ 0x14001911C (ExpressRootPortEnableInterrupts.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall ExpressBridgePowerUp(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rsi
  __int64 v4; // rbp
  unsigned int i; // ebx
  char v6; // cl
  int v7; // ebx
  int v8; // eax
  char v10; // [rsp+50h] [rbp+8h] BYREF
  __int16 v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = 0;
  v10 = 0;
  if ( *(_DWORD *)a1 == 4 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 2548,
      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 28,
      2);
    ExpressBridgeRestoreLinkControlRegisters(a1);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
      &v11,
      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 8,
      2);
    v2 = *(_QWORD *)(a1 + 8);
    v11 = v11 & 0xFF1F | (32 * (*(_WORD *)(a1 + 2544) & 7));
    PciWriteSlotConfig(
      *(_QWORD *)(*(_QWORD *)v2 + 104LL),
      *(unsigned int *)(v2 + 8),
      &v11,
      (unsigned int)*(unsigned __int8 *)(v2 + 929) + 8,
      2);
    ExpressRootPortHandlePmeEventOnPowerUp(a1, &v10);
    if ( !v10 )
      ExpressRootPortEnableInterrupts(a1);
  }
  else if ( *(_DWORD *)a1 == 6 )
  {
    ExpressBridgeRestoreLinkControlRegisters(a1);
    if ( *(_BYTE *)(a1 + 2432)
      || PcieDpcEnabled
      && *(_WORD *)(a1 + 82)
      && *(_WORD *)(a1 + 84)
      && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0
       || (TestOscOverride & 8) != 0)
      && ((((unsigned __int8)PciSystemWideHackFlags | *(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL)) & 0x80) != 0
       || (TestOscOverride & 0x80) != 0) )
    {
      ExpressDownstreamSwitchPortEnableInterrupts(a1);
    }
  }
  v3 = **(_QWORD **)(a1 + 8);
  v4 = *(_QWORD *)(*(_QWORD *)(v3 + 136) + 32LL);
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) == 0 )
  {
    for ( i = 0; !(unsigned __int8)PciIsDevicePresentRaw(v4, *(unsigned int *)(v3 + 292), i); i = v7 & 0xFFFFFF1F )
    {
      v6 = i + 1;
      v7 = ((unsigned __int8)i ^ (unsigned __int8)(i + 1)) & 0x1F ^ i;
      if ( (v6 & 0x1F) == 0 )
        goto LABEL_21;
    }
    if ( !(unsigned int)PciFindExtCapOffsetRaw(v4, *(_DWORD *)(v3 + 292), i, 14, 0LL) )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 144) + 1096LL))(
        *(_QWORD *)(*(_QWORD *)(v3 + 144) + 1040LL),
        0LL);
  }
LABEL_21:
  v8 = *(unsigned __int16 *)(a1 + 2124);
  if ( (_WORD)v8 )
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 2136,
      (unsigned int)(v8 + 8),
      4);
  return 0LL;
}
