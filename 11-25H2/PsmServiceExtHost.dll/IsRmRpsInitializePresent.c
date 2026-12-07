/*
 * XREFs of IsRmRpsInitializePresent
 * Callers:
 *     ?RmpRpExtStart@@YAJPEAU_RM_RESOURCE_POLICY_CONTEXT@@@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsRmRpsInitializePresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1800E9134 == 1 )
  {
    return 1;
  }
  if ( dword_1800E9134 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1800A9510, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1800E9134 = 2 - (Present != 0);
  return result;
}
