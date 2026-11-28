/*
 * XREFs of FlpRemoveWolPattern @ 0x1400FDE94
 * Callers:
 *     FlpSerializedDeleteWolPatternWorker @ 0x1400FDE50 (FlpSerializedDeleteWolPatternWorker.c)
 *     FlpCleanupWolPatternEntries @ 0x140127250 (FlpCleanupWolPatternEntries.c)
 *     FlpSerializedResetWolPatternWorker @ 0x14019B7F0 (FlpSerializedResetWolPatternWorker.c)
 * Callees:
 *     FlpNdisRequest @ 0x1400FEFC0 (FlpNdisRequest.c)
 */

__int64 __fastcall FlpRemoveWolPattern(int a1, __int64 a2)
{
  __int64 result; // rax
  int v4; // [rsp+58h] [rbp+10h] BYREF

  if ( *(_BYTE *)(a2 + 16) )
  {
    v4 = *(_DWORD *)(a2 + 168);
    result = FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v4, 4, 0LL);
    *(_BYTE *)(a2 + 16) = 0;
  }
  return result;
}
