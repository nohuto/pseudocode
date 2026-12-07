/*
 * XREFs of ExpressRootPortAckPmeEvent
 * Callers:
 *     ExpressBridgePowerDown
 *     ExpressRootPortMessageRoutine
 *     ExpressRootPortPmeInterruptRoutine
 *     ExpressRootPortSingletonPmeEventWorker
 *     PciDisablePme
 * Callees:
 *     PciWriteSlotConfig
 */

__int64 __fastcall ExpressRootPortAckPmeEvent(__int64 a1)
{
  __int64 v1; // rdx
  int v3; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0x10000;
  return PciWriteSlotConfig(
           *(_QWORD *)(*(_QWORD *)v1 + 104LL),
           *(_DWORD *)(v1 + 8),
           (unsigned __int8 *)&v3,
           (unsigned int)*(unsigned __int8 *)(v1 + 929) + 32,
           4u);
}
