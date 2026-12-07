/*
 * XREFs of IsUMgrQueryUserTokenPresent
 * Callers:
 *     ?GetProcessNamedObjectPath@UserAwareProcessIdentity@@YAJKEPEAU_UNICODE_STRING@@@Z
 *     ?GetUserTokenHandle@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z
 *     ?IsProcessAppContainer@UserAwareProcessIdentity@@YAJKPEA_N@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsUMgrQueryUserTokenPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180944568 == 1 )
  {
    return 1;
  }
  if ( dword_180944568 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_180792C90, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_180944568 = 2 - (Present != 0);
  return result;
}
