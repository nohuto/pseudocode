/*
 * XREFs of ExpressBridgePowerUp
 * Callers:
 *     PciBridgePowerUp
 * Callees:
 *     _guard_dispatch_icall
 *     ExpressBridgeRestoreLinkControlRegisters
 *     ExpressDownstreamSwitchPortEnableInterrupts
 *     ExpressRootPortEnableInterrupts
 *     ExpressRootPortHandlePmeEventOnPowerUp
 *     PciFindExtCapOffsetRaw
 *     PciIsDevicePresentRaw
 *     PciReadSlotConfig
 *     PciWriteSlotConfig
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
  int v10; // [rsp+28h] [rbp-20h]
  char v11; // [rsp+50h] [rbp+8h] BYREF
  __int16 v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = 0;
  v11 = 0;
  if ( *(_DWORD *)a1 == 4 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 2548),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 28,
      2u);
    ExpressBridgeRestoreLinkControlRegisters(a1);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v12,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 8,
      2u);
    v2 = *(_QWORD *)(a1 + 8);
    v12 = v12 & 0xFF1F | (32 * (*(_WORD *)(a1 + 2544) & 7));
    PciWriteSlotConfig(
      *(_QWORD *)(*(_QWORD *)v2 + 104LL),
      *(_DWORD *)(v2 + 8),
      (unsigned __int8 *)&v12,
      *(unsigned __int8 *)(v2 + 929) + 8,
      2u);
    ExpressRootPortHandlePmeEventOnPowerUp(a1, &v11);
    if ( !v11 )
    {
      ExpressRootPortEnableInterrupts(a1);
    }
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
    for ( i = 0; !PciIsDevicePresentRaw(v4, *(_DWORD *)(v3 + 292), i); i = v7 & 0xFFFFFF1F )
    {
      v6 = i + 1;
      v7 = ((unsigned __int8)i ^ (unsigned __int8)(i + 1)) & 0x1F ^ i;
      if ( (v6 & 0x1F) == 0 )
      {
        goto LABEL_21;
      }
    }
    if ( !(unsigned int)PciFindExtCapOffsetRaw(v4, *(_DWORD *)(v3 + 292), i, 14, 0LL, v10) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 144) + 1096LL))(
        *(_QWORD *)(*(_QWORD *)(v3 + 144) + 1040LL),
        0LL);
    }
  }
LABEL_21:
  v8 = *(unsigned __int16 *)(a1 + 2124);
  if ( (_WORD)v8 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 2136),
      v8 + 8,
      4u);
  }
  return 0LL;
}
