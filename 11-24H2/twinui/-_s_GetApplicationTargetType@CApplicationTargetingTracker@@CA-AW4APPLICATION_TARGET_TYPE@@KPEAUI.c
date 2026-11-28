/*
 * XREFs of ?_s_GetApplicationTargetType@CApplicationTargetingTracker@@CA?AW4APPLICATION_TARGET_TYPE@@KPEAUIImmersiveApplication@@@Z @ 0x1800ABBC4
 * Callers:
 *     ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ @ 0x18009B564 (-_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationTargetingTracker::_s_GetApplicationTargetType(int a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 == 1 )
    return 2LL;
  if ( a1 == 8 )
    return a2 != 0;
  return result;
}
