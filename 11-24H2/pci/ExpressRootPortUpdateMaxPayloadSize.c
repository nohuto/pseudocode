/*
 * XREFs of ExpressRootPortUpdateMaxPayloadSize @ 0x140084290
 * Callers:
 *     ExpressBridgeProcessMaxPayloadSize @ 0x140078D74 (ExpressBridgeProcessMaxPayloadSize.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressRootPortUpdateMaxPayloadSize(__int64 a1, __int16 a2)
{
  __int64 v3; // rdx
  __int64 v5; // rdx
  __int64 result; // rax
  __int16 v7; // [rsp+48h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v7 = 0;
  PciReadSlotConfig(
    *(_QWORD *)(*(_QWORD *)v3 + 104LL),
    *(_DWORD *)(v3 + 8),
    (unsigned __int8 *)&v7,
    *(unsigned __int8 *)(v3 + 929) + 8,
    2u);
  v5 = *(_QWORD *)(a1 + 8);
  v7 = v7 & 0xFF1F | (32 * (a2 & 7));
  result = PciWriteSlotConfig(
             *(_QWORD *)(*(_QWORD *)v5 + 104LL),
             *(_DWORD *)(v5 + 8),
             (__int64)&v7,
             (unsigned int)*(unsigned __int8 *)(v5 + 929) + 8,
             2u);
  *(_WORD *)(a1 + 2544) = a2;
  return result;
}
