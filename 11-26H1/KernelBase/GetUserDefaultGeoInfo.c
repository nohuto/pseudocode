/*
 * XREFs of GetUserDefaultGeoInfo @ 0x18003B810
 * Callers:
 *     GetUserGeoID @ 0x18003B7A0 (GetUserGeoID.c)
 *     GetUserDefaultGeoName @ 0x18008F440 (GetUserDefaultGeoName.c)
 * Callees:
 *     GetGlobalizationUserModelType @ 0x180025B18 (GetGlobalizationUserModelType.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18003AE54 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     GetGeoInfoFromRegionName @ 0x18003BCB0 (GetGeoInfoFromRegionName.c)
 *     GetGeoInfoFromGeoId @ 0x1800CC6C0 (GetGeoInfoFromGeoId.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1801263F0 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 GetUserDefaultGeoInfo()
{
  int GlobalizationUserModelType; // eax
  int v1; // eax
  __int64 v2; // rax
  WCHAR *v3; // rcx
  int v4; // edx
  const wchar_t *v5; // r8
  __int64 v6; // rcx
  WCHAR *v7; // r9
  WCHAR *v8; // rdx
  NTSTATUS v9; // ebx
  HANDLE v10; // r14
  __int64 GeoInfoFromRegionName; // rdi
  __int64 v13; // rsi
  NTSTATUS v14; // eax
  __int64 v15; // r14
  _WORD *v16; // rbx
  int v17; // eax
  HANDLE v18; // rbx
  NTSTATUS v19; // eax
  unsigned int v20; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+90h] [rbp-70h] BYREF
  int v27; // [rsp+94h] [rbp-6Ch]
  unsigned int v28; // [rsp+98h] [rbp-68h]
  unsigned int v29; // [rsp+9Ch] [rbp-64h]
  WCHAR SourceString[512]; // [rsp+2B0h] [rbp+1B0h] BYREF

  Handle = 0LL;
  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  GlobalizationUserModelType = GetGlobalizationUserModelType();
  if ( GlobalizationUserModelType == 1 )
  {
    v1 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
  }
  else
  {
    v17 = GlobalizationUserModelType - 2;
    if ( v17 )
    {
      if ( v17 != 1 )
        return 0LL;
      ResultLength = 0;
      v1 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle, &ResultLength);
    }
    else
    {
      v1 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
    }
  }
  if ( v1 < 0 )
    return 0LL;
  SourceString[0] = 0;
  v2 = 512LL;
  v3 = SourceString;
  do
  {
    if ( !*v3 )
      break;
    ++v3;
    --v2;
  }
  while ( v2 );
  v4 = -2147024809;
  if ( v2 )
  {
    v5 = L"Control Panel\\International\\Geo";
    v6 = 2147483646LL;
    v7 = &SourceString[512 - v2];
    do
    {
      if ( !v6 )
        break;
      if ( !*v5 )
        break;
      *v7++ = *v5++;
      --v6;
      --v2;
    }
    while ( v2 );
    v8 = v7 - 1;
    if ( v2 )
      v8 = v7;
    *v8 = 0;
    v4 = -2147024774;
    if ( v2 )
      v4 = 0;
  }
  if ( v4 < 0 )
  {
    if ( KeyHandle )
      NtClose(KeyHandle);
    return 0LL;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
  if ( KeyHandle )
    NtClose(KeyHandle);
  if ( v9 >= 0 )
  {
    v10 = Handle;
  }
  else
  {
    v10 = 0LL;
    Handle = 0LL;
  }
  if ( v9 < 0 )
    return 0LL;
  GeoInfoFromRegionName = 0LL;
  ResultLength = 0;
  DestinationString = 0LL;
  v13 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Name");
  memset_0(KeyValueInformation, 0, 0x214uLL);
  v14 = NtQueryValueKey(v10, &DestinationString, KeyValueFullInformation, KeyValueInformation, 0x214u, &ResultLength);
  if ( v27 != 1
    || v14 < 0
    || (v29 & 1) != 0
    || v29 < 2
    || *(_WORD *)&KeyValueInformation[2 * ((unsigned __int64)v29 >> 1) - 2 + v28]
    || v29 <= 2 )
  {
    goto LABEL_43;
  }
  v15 = v28;
  v16 = &KeyValueInformation[v28];
  GeoInfoFromRegionName = GetGeoInfoFromRegionName(v16);
  if ( *v16 == 88 )
  {
    if ( *(_WORD *)&KeyValueInformation[v15 + 2] == 88 )
    {
      v13 = GeoInfoFromRegionName;
      GeoInfoFromRegionName = 0LL;
      goto LABEL_43;
    }
  }
  else if ( *v16 == 83 && *(_WORD *)&KeyValueInformation[v15 + 2] == 74 )
  {
    v13 = GeoInfoFromRegionName;
    GeoInfoFromRegionName = 0LL;
    goto LABEL_43;
  }
  if ( !GeoInfoFromRegionName )
  {
LABEL_43:
    v18 = Handle;
    ResultLength = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"Nation");
    memset_0(KeyValueInformation, 0, 0x214uLL);
    v19 = NtQueryValueKey(v18, &DestinationString, KeyValueFullInformation, KeyValueInformation, 0x214u, &ResultLength);
    if ( v27 == 1
      && v19 >= 0
      && (v29 & 1) == 0
      && v29 >= 2
      && !*(_WORD *)&KeyValueInformation[2 * ((unsigned __int64)v29 >> 1) - 2 + v28]
      && v29 > 2 )
    {
      v20 = _wtol((const wchar_t *)&KeyValueInformation[v28]);
      GeoInfoFromRegionName = GetGeoInfoFromGeoId(v20);
    }
  }
  if ( Handle )
    NtClose(Handle);
  if ( !GeoInfoFromRegionName )
    return v13;
  return GeoInfoFromRegionName;
}
