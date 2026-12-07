/*
 * XREFs of PciBridgePowerUp
 * Callers:
 *     ExpressBridgeSaveRestoreConfigurationForReset
 *     PciBusPowerUpCompletion
 * Callees:
 *     ExpressBridgePowerUp
 */

__int64 __fastcall PciBridgePowerUp(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  int v4; // eax

  v1 = *(_QWORD *)(a1 + 1008);
  v2 = 0;
  if ( !v1 )
  {
    return 0LL;
  }
  v4 = ExpressBridgePowerUp(v1);
  if ( v4 < 0 )
  {
    return (unsigned int)v4;
  }
  return v2;
}
