/*
 * XREFs of ExpressRootPortEnableCrsSoftwareVisibility @ 0x14001DFE4
 * Callers:
 *     ExpressBridgeStart @ 0x14005B548 (ExpressBridgeStart.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 */

void __fastcall ExpressRootPortEnableCrsSoftwareVisibility(__int64 a1)
{
  __int64 v1; // rdx
  __int16 v3; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  PciReadSlotConfig(
    *(_QWORD *)(*(_QWORD *)v1 + 104LL),
    *(_DWORD *)(v1 + 8),
    (unsigned __int8 *)&v3,
    *(unsigned __int8 *)(v1 + 929) + 30,
    2u);
  if ( (v3 & 1) != 0 )
    *(_WORD *)(a1 + 2548) |= 0x10u;
}
