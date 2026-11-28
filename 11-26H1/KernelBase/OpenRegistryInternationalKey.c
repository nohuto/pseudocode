/*
 * XREFs of OpenRegistryInternationalKey @ 0x18003B19C
 * Callers:
 *     UpdateNlsInfoCache @ 0x180038ED0 (UpdateNlsInfoCache.c)
 *     GetUserOverrideWord @ 0x18003B0B0 (GetUserOverrideWord.c)
 *     GetUserOverrideString @ 0x18003BD80 (GetUserOverrideString.c)
 *     EnumDateTime @ 0x180081708 (EnumDateTime.c)
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     NlsClearUserOverrides @ 0x18008DB68 (NlsClearUserOverrides.c)
 *     NlsSetSingleOverride @ 0x18008E828 (NlsSetSingleOverride.c)
 *     SetCurrentUserRegValue @ 0x18008F3AC (SetCurrentUserRegValue.c)
 *     DoFormatNumber @ 0x1800C5CA8 (DoFormatNumber.c)
 *     GetNumberFormatWorker @ 0x1800C5FE0 (GetNumberFormatWorker.c)
 *     DeleteCurrentUserRegValue @ 0x180126B78 (DeleteCurrentUserRegValue.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetGlobalizationUserModelType @ 0x180025B18 (GetGlobalizationUserModelType.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18003AE54 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1801263F0 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall OpenRegistryInternationalKey(PHANDLE KeyHandle, ACCESS_MASK DesiredAccess)
{
  int GlobalizationUserModelType; // eax
  int v5; // eax
  __int64 v6; // rdx
  WCHAR *v7; // rax
  signed int v8; // ecx
  __int64 v9; // rcx
  const WCHAR *v10; // r9
  WCHAR *v11; // rax
  WCHAR *v12; // rcx
  NTSTATUS v14; // ebx
  HANDLE KeyHandlea; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+4Ch] [rbp-B4h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  WCHAR SourceString[512]; // [rsp+90h] [rbp-70h] BYREF

  if ( *KeyHandle )
    return 1LL;
  KeyHandlea = 0LL;
  Disposition = 0;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  GlobalizationUserModelType = GetGlobalizationUserModelType();
  switch ( GlobalizationUserModelType )
  {
    case 1:
      v5 = RtlOpenCurrentUser(0x2000000u, &KeyHandlea);
      break;
    case 2:
      v5 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandlea);
      break;
    case 3:
      v17 = 0;
      v5 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandlea, &v17);
      break;
    default:
      goto LABEL_19;
  }
  if ( v5 < 0 )
  {
LABEL_19:
    SetLastError_0(0x3F1u);
    return 0LL;
  }
  SourceString[0] = 0;
  v6 = 512LL;
  v7 = SourceString;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v6;
  }
  while ( v6 );
  v8 = v6 == 0 ? 0x80070057 : 0;
  if ( v6 )
  {
    v9 = 2147483646LL;
    v10 = L"Control Panel\\International";
    v11 = &SourceString[512 - v6];
    do
    {
      if ( !v9 )
        break;
      if ( !*v10 )
        break;
      *v11++ = *v10++;
      --v9;
      --v6;
    }
    while ( v6 );
    v12 = v11 - 1;
    if ( v6 )
      v12 = v11;
    *v12 = 0;
    v8 = v6 == 0 ? 0x8007007A : 0;
  }
  if ( v8 < 0 )
  {
    if ( KeyHandlea )
      NtClose(KeyHandlea);
    goto LABEL_19;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = KeyHandlea;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Disposition = 0;
  v14 = NtOpenKey(KeyHandle, DesiredAccess, &ObjectAttributes);
  if ( v14 < 0 )
    v14 = NtCreateKey(KeyHandle, DesiredAccess, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( KeyHandlea )
    NtClose(KeyHandlea);
  if ( v14 < 0 )
  {
    *KeyHandle = 0LL;
    goto LABEL_19;
  }
  return 1LL;
}
