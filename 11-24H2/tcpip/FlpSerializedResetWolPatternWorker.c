/*
 * XREFs of FlpSerializedResetWolPatternWorker @ 0x14019B9A0
 * Callers:
 *     <none>
 * Callees:
 *     FlpSerializedAddWolPatternWorker @ 0x1400FCD00 (FlpSerializedAddWolPatternWorker.c)
 *     FlpRemoveWolPattern @ 0x1400FDBF4 (FlpRemoveWolPattern.c)
 */

void __fastcall FlpSerializedResetWolPatternWorker(__int64 a1, __int64 a2)
{
  FlpRemoveWolPattern(a1, *(_QWORD *)(a2 + 40));
  FlpSerializedAddWolPatternWorker(a1, a2);
}
