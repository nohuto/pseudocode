/*
 * XREFs of OpenGlobalizationUserSettingsKey
 * Callers:
 *     RtlpGetLocaleDataKey
 *     RtlpGetUserOrMachineUILanguage4NLS
 *     RtlpSetInstallLanguage
 *     RtlpSetMachineUILanguagesImmediate
 *     RtlpSetPreferredUILanguages
 * Callees:
 *     GetGlobalizationUserModelType
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     RtlOpenCurrentUser
 */

NTSTATUS __fastcall OpenGlobalizationUserSettingsKey(ACCESS_MASK DesiredAccess, __int64 a2, HANDLE *a3)
{
  int v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  if ( !a3 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = GetGlobalizationUserModelType() - 1;
  if ( !v5 )
  {
    return RtlOpenCurrentUser(DesiredAccess, a3);
  }
  v7 = v5 - 1;
  if ( !v7 )
  {
    return OpenGlobalizationUserSettingsKey_ForSingleUserModel(DesiredAccess, a3);
  }
  if ( v7 != 1 )
  {
    return STATUS_INTERNAL_ERROR;
  }
  LODWORD(v9) = 0;
  return OpenGlobalizationUserSettingsKey_ForMua(DesiredAccess, v6, a3, &v9);
}
