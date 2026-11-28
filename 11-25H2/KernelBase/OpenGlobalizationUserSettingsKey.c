/*
 * XREFs of OpenGlobalizationUserSettingsKey @ 0x180088020
 * Callers:
 *     common_GetAcceptLanguages @ 0x180087E3C (common_GetAcceptLanguages.c)
 *     UpdateUserLocaleLcidRegistryKey @ 0x1800B5CC8 (UpdateUserLocaleLcidRegistryKey.c)
 * Callees:
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18005C408 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180122C28 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

NTSTATUS __fastcall OpenGlobalizationUserSettingsKey(ACCESS_MASK DesiredAccess, PSID Sid, PHANDLE KeyHandle)
{
  int v6; // ecx
  int v7; // ecx
  int v9; // ecx
  int v10; // [rsp+40h] [rbp+18h] BYREF

  if ( !KeyHandle )
    return -1073741811;
  v6 = dword_1803AF3E0;
  if ( !dword_1803AF3E0 )
  {
    if ( RtlIsMultiSessionSku() )
      v6 = 1;
    else
      v6 = (RtlIsMultiUsersInSessionSku() != 0) + 2;
    dword_1803AF3E0 = v6;
  }
  v7 = v6 - 1;
  if ( !v7 )
    return RtlOpenCurrentUser(DesiredAccess, KeyHandle);
  v9 = v7 - 1;
  if ( !v9 )
    return OpenGlobalizationUserSettingsKey_ForSingleUserModel(DesiredAccess, KeyHandle);
  if ( v9 != 1 )
    return -1073741595;
  v10 = 0;
  return OpenGlobalizationUserSettingsKey_ForMua(DesiredAccess, Sid, KeyHandle, &v10);
}
