/*
 * XREFs of IsEnumDisplayDevicesWPresent
 * Callers:
 *     ?CleanupOldDwmProcess@@YAJXZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsEnumDisplayDevicesWPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18001AA90 == 1 )
  {
    return 1;
  }
  if ( dword_18001AA90 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_180013050, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_18001AA90 = 2 - (Present != 0);
  return result;
}
