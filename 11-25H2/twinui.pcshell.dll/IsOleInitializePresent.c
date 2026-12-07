/*
 * XREFs of IsOleInitializePresent
 * Callers:
 *     ?OnImmersiveShellThreadStart@CImmersiveShellCreationBehavior@@UEAAJXZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsOleInitializePresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18095A618 == 1 )
  {
    return 1;
  }
  if ( dword_18095A618 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&Namespace, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_18095A618 = 2 - (Present != 0);
  return result;
}
