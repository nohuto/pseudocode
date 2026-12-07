/*
 * XREFs of PciBridgePowerDown
 * Callers:
 *     ExpressBridgeSaveRestoreConfigurationForReset
 *     PciBusPowerDown
 * Callees:
 *     ExpressBridgePowerDown
 */

__int64 __fastcall PciBridgePowerDown(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  int v3; // eax

  v1 = *(_QWORD *)(a1 + 1008);
  v2 = 0;
  if ( !v1 )
  {
    return 0LL;
  }
  v3 = ExpressBridgePowerDown(v1);
  if ( v3 < 0 )
  {
    return (unsigned int)v3;
  }
  return v2;
}
