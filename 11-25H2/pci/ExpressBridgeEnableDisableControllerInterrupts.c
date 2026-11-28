/*
 * XREFs of ExpressBridgeEnableDisableControllerInterrupts @ 0x140016B40
 * Callers:
 *     <none>
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 */

char __fastcall ExpressBridgeEnableDisableControllerInterrupts(_BYTE *a1, char a2)
{
  char v4; // di
  __int64 v5; // rbp
  __int16 v7; // ax
  __int16 v8; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  v8 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 1008LL);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(v5 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 8LL),
    (unsigned __int8 *)&v8,
    *(unsigned __int8 *)(*(_QWORD *)(v5 + 8) + 929LL) + 24,
    2u);
  if ( a2 )
  {
    v7 = v8 | 0x20;
    v8 |= 0x20u;
    if ( !a1[178] )
    {
      v4 = 1;
      v8 = v7 | 0x10;
    }
  }
  else
  {
    v8 &= 0xFFCFu;
  }
  PciWriteSlotConfig(
    *(_QWORD *)(**(_QWORD **)(v5 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 8LL),
    (__int64)&v8,
    *(unsigned __int8 *)(*(_QWORD *)(v5 + 8) + 929LL) + 24,
    2u);
  return v4;
}
