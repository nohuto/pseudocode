/*
 * XREFs of IsWaitForInputIdlePresent
 * Callers:
 *     ?DwmpCreateSessionProcessWorker@@YAKPEAX@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsWaitForInputIdlePresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18001AA78 == 1 )
  {
    return 1;
  }
  if ( dword_18001AA78 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&Namespace, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_18001AA78 = 2 - (Present != 0);
  return result;
}
