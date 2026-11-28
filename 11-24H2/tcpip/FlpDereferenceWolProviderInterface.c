/*
 * XREFs of FlpDereferenceWolProviderInterface @ 0x1400FE5CC
 * Callers:
 *     FlpSerializedAddWolPatternWorker @ 0x1400FCD00 (FlpSerializedAddWolPatternWorker.c)
 *     FlpSetAddressWolPattern @ 0x1400FCD7C (FlpSetAddressWolPattern.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1400FD1A4 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpDisableWakeup @ 0x1400FDA70 (FlpDisableWakeup.c)
 *     FlpSerializedDeleteWolPatternWorker @ 0x1400FDBB0 (FlpSerializedDeleteWolPatternWorker.c)
 *     FlpSetDirectWolPattern @ 0x1400FDC4C (FlpSetDirectWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1400FDD40 (FlpSetArpNDOffload.c)
 *     FlpSetDirectTcpPattern @ 0x1400FE074 (FlpSetDirectTcpPattern.c)
 *     FlSetAllWolPatternParameters @ 0x1400FF010 (FlSetAllWolPatternParameters.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x140100B38 (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpEnableWakeup @ 0x14019B198 (FlpEnableWakeup.c)
 *     FlpSetLocalPortWakePattern @ 0x14019BAD4 (FlpSetLocalPortWakePattern.c)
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
