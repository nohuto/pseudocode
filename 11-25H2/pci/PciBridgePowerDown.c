/*
 * XREFs of PciBridgePowerDown @ 0x1400056D0
 * Callers:
 *     PciBusPowerDown @ 0x14000565C (PciBusPowerDown.c)
 *     ExpressBridgeSaveRestoreConfigurationForReset @ 0x140029C4C (ExpressBridgeSaveRestoreConfigurationForReset.c)
 * Callees:
 *     ExpressBridgePowerDown @ 0x1400065C4 (ExpressBridgePowerDown.c)
 */

__int64 __fastcall PciBridgePowerDown(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // eax

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 1008) )
    return 0LL;
  v2 = ExpressBridgePowerDown();
  if ( v2 < 0 )
    return (unsigned int)v2;
  return v1;
}
