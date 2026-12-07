/*
 * XREFs of IsUMgrOpenProcessTokenForQueryPresent
 * Callers:
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsUMgrOpenProcessTokenForQueryPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1804CD5B0 == 1 )
  {
    return 1;
  }
  if ( dword_1804CD5B0 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1803D6E60, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1804CD5B0 = 2 - (Present != 0);
  return result;
}
