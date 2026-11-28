/*
 * XREFs of ExpressBridgeSetInitialSlotState @ 0x1400813E0
 * Callers:
 *     ExpressBridgeProcessNewHotPlugController @ 0x140083958 (ExpressBridgeProcessNewHotPlugController.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 */

__int64 __fastcall ExpressBridgeSetInitialSlotState(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  int v5; // eax
  unsigned __int16 v7; // [rsp+40h] [rbp+8h] BYREF
  __int16 v8; // [rsp+48h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v8 = 0;
  v7 = 0;
  PciReadSlotConfig(
    *(_QWORD *)(*(_QWORD *)v3 + 104LL),
    *(_DWORD *)(v3 + 8),
    (unsigned __int8 *)&v8,
    *(unsigned __int8 *)(v3 + 929) + 24,
    2u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v7,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 26,
    2u);
  if ( *(_BYTE *)(a2 + 210) && (v7 & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 8) = 0;
  }
  else if ( *(_BYTE *)(a2 + 209) )
  {
    if ( (v8 & 0x400) != 0 )
    {
      if ( *(_BYTE *)(a2 + 208) )
        v5 = (v7 >> 6) & 1;
      else
        v5 = 1;
    }
    else
    {
      v5 = 7;
    }
    *(_DWORD *)(a2 + 8) = v5;
  }
  else
  {
    *(_DWORD *)(a2 + 8) = (v7 & 0x40) != 0 ? 7 : 1;
  }
  return 0LL;
}
