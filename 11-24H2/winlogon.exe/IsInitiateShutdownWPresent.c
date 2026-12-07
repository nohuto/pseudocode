/*
 * XREFs of IsInitiateShutdownWPresent
 * Callers:
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsInitiateShutdownWPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400E4480 == 1 )
  {
    return 1;
  }
  if ( dword_1400E4480 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1400B3670, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1400E4480 = 2 - (Present != 0);
  return result;
}
