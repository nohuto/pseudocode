/*
 * XREFs of OpenGlobalizationUserSettingsKey
 * Callers:
 *     ExpSetPendingUILanguage
 *     NtSetDefaultLocale
 * Callees:
 *     GetGlobalizationUserModelType
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     RtlOpenCurrentUser
 */

NTSTATUS __fastcall OpenGlobalizationUserSettingsKey(int a1, __int64 a2, HANDLE *a3)
{
  int GlobalizationUserModelType; // eax
  __int64 v6; // rdx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a1;
  if ( !a3 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  GlobalizationUserModelType = GetGlobalizationUserModelType();
  if ( GlobalizationUserModelType == 1 )
  {
    return RtlOpenCurrentUser(8u, a3);
  }
  if ( GlobalizationUserModelType == 2 )
  {
    return OpenGlobalizationUserSettingsKey_ForSingleUserModel(0, a3);
  }
  if ( GlobalizationUserModelType != 3 )
  {
    return STATUS_INTERNAL_ERROR;
  }
  v7 = 0;
  return OpenGlobalizationUserSettingsKey_ForMua((unsigned int)(GlobalizationUserModelType - 2), v6, a3, &v7);
}
