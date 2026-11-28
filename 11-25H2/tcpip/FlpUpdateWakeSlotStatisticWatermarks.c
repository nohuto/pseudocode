/*
 * XREFs of FlpUpdateWakeSlotStatisticWatermarks @ 0x1400FFE1C
 * Callers:
 *     FlpSetDirectTcpPattern @ 0x1400FE314 (FlpSetDirectTcpPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1400FFA80 (FlpAddLocalPortWolPattern.c)
 *     FlpAddL2UnicastWolPattern @ 0x14019AD78 (FlpAddL2UnicastWolPattern.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpUpdateWakeSlotStatisticWatermarks(_DWORD *a1)
{
  __int64 result; // rax
  int v2; // edx

  result = (unsigned int)a1[257];
  v2 = a1[256];
  if ( (unsigned int)(v2 + result) > a1[258] )
  {
    a1[259] = v2;
    a1[260] = result;
    a1[258] = v2 + result;
  }
  return result;
}
