/*
 * XREFs of ?GetGranularityForEstimate@@YA_K_K@Z @ 0x1800CF990
 * Callers:
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1800CE064 (-_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ @ 0x1800CF678 (-_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ.c)
 *     ?ShouldUpdateEstimates@@YAH_K000@Z @ 0x1800CF954 (-ShouldUpdateEstimates@@YAH_K000@Z.c)
 *     ?GetTimeRemainingText@@YAJ_KPEAGI@Z @ 0x18037DBE0 (-GetTimeRemainingText@@YAJ_KPEAGI@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall GetGranularityForEstimate(unsigned __int64 a1)
{
  unsigned __int64 result; // rax

  result = 30000LL;
  if ( a1 < 0x7530 )
    return 5000LL;
  if ( a1 < 0x2BF20 )
    return 15000LL;
  if ( a1 >= 0x927C0 )
  {
    result = 1800000LL;
    if ( a1 < 0x1B7740 )
    {
      return 60000LL;
    }
    else if ( a1 < 0xA4CB80 )
    {
      return 300000LL;
    }
    else if ( a1 < 0x1499700 )
    {
      return 900000LL;
    }
    else if ( a1 >= 0x2932E00 )
    {
      return (-(__int64)(a1 < 0x5265C00) & 0xFFFFFFFFFB109280uLL) + 86400000;
    }
  }
  return result;
}
