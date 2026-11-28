/*
 * XREFs of FlpDereferenceWolProviderInterface @ 0x1400FE86C
 * Callers:
 *     FlpSerializedAddWolPatternWorker @ 0x1400FCFA0 (FlpSerializedAddWolPatternWorker.c)
 *     FlpSetAddressWolPattern @ 0x1400FD01C (FlpSetAddressWolPattern.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1400FD444 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpDisableWakeup @ 0x1400FDD10 (FlpDisableWakeup.c)
 *     FlpSerializedDeleteWolPatternWorker @ 0x1400FDE50 (FlpSerializedDeleteWolPatternWorker.c)
 *     FlpSetDirectWolPattern @ 0x1400FDEEC (FlpSetDirectWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1400FDFE0 (FlpSetArpNDOffload.c)
 *     FlpSetDirectTcpPattern @ 0x1400FE314 (FlpSetDirectTcpPattern.c)
 *     FlSetAllWolPatternParameters @ 0x1400FF2B0 (FlSetAllWolPatternParameters.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x140100DD8 (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpEnableWakeup @ 0x14019AFE8 (FlpEnableWakeup.c)
 *     FlpSetLocalPortWakePattern @ 0x14019B924 (FlpSetLocalPortWakePattern.c)
 * Callees:
 *     <none>
 */

LONG __fastcall FlpDereferenceWolProviderInterface(__int64 a1)
{
  LONG result; // eax

  result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 860), 0xFFFFFFFE);
  if ( result == 3 )
    return KeSetEvent((PRKEVENT)(a1 + 864), 0, 0);
  return result;
}
