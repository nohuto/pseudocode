/*
 * XREFs of ExpressRootPortAckPmeEvent @ 0x14000708C
 * Callers:
 *     PciDisablePme @ 0x140005E20 (PciDisablePme.c)
 *     ExpressBridgePowerDown @ 0x1400065C4 (ExpressBridgePowerDown.c)
 *     ExpressRootPortMessageRoutine @ 0x140006AF0 (ExpressRootPortMessageRoutine.c)
 *     ExpressRootPortSingletonPmeEventWorker @ 0x1400190A0 (ExpressRootPortSingletonPmeEventWorker.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x14001A238 (ExpressRootPortPmeInterruptRoutine.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressRootPortAckPmeEvent(__int64 a1)
{
  __int64 v1; // rdx
  int v3; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0x10000;
  return PciWriteSlotConfig(
           *(_QWORD *)(*(_QWORD *)v1 + 104LL),
           *(unsigned int *)(v1 + 8),
           &v3,
           (unsigned int)*(unsigned __int8 *)(v1 + 929) + 32,
           4);
}
