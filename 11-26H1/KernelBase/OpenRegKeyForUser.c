/*
 * XREFs of OpenRegKeyForUser @ 0x18003AB20
 * Callers:
 *     CreateTransientLocales @ 0x18003A2A0 (CreateTransientLocales.c)
 *     _RefreshCacheForUser @ 0x18003B40C (_RefreshCacheForUser.c)
 *     GetUserGeoID @ 0x18003B7A0 (GetUserGeoID.c)
 *     _OpenMuiStringCache @ 0x18007C410 (_OpenMuiStringCache.c)
 *     LoadStringByReference @ 0x18007C6F0 (LoadStringByReference.c)
 *     GetTwoDigitYearInfo @ 0x180083068 (GetTwoDigitYearInfo.c)
 *     SetUserGeoNameAndIdHelper @ 0x18008E948 (SetUserGeoNameAndIdHelper.c)
 *     CheckGroupPolicyEnabled @ 0x18008EC60 (CheckGroupPolicyEnabled.c)
 *     SetUserOverrideSparse @ 0x18008FBE0 (SetUserOverrideSparse.c)
 *     SetTwoDigitYearInfo @ 0x18013D300 (SetTwoDigitYearInfo.c)
 *     Internal_EnumLanguageGroupLocales @ 0x18013D810 (Internal_EnumLanguageGroupLocales.c)
 * Callees:
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18003AE54 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1801263F0 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

NTSTATUS __fastcall OpenRegKeyForUser(PHANDLE KeyHandle, WCHAR *a2, WCHAR *a3, ACCESS_MASK a4, char a5)
{
  HANDLE v8; // r10
  __int64 v9; // rbx
  int v10; // ecx
  NTSTATUS result; // eax
  __int64 v12; // rax
  WCHAR *v13; // rcx
  int v14; // edx
  WCHAR *v15; // r8
  WCHAR *v16; // rdx
  __int64 v17; // rax
  WCHAR *v18; // rcx
  __int64 v19; // r8
  NTSTATUS v20; // ebx
  int v21; // ecx
  HANDLE KeyHandlea; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition[2]; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  WCHAR SourceString[512]; // [rsp+90h] [rbp-70h] BYREF

  KeyHandlea = 0LL;
  Disposition[0] = 0;
  v8 = 0LL;
  v9 = 2147483646LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( a2 )
  {
    if ( *a2 )
    {
      v17 = 2147483646LL;
      v18 = SourceString;
      v19 = 512LL;
      while ( v17 && *a2 )
      {
        *v18++ = *a2++;
        --v17;
        if ( !--v19 )
          return -1073741823;
      }
      *v18 = 0;
      goto LABEL_10;
    }
    result = RtlOpenCurrentUser(0x2000000u, &KeyHandlea);
    if ( result < 0 )
      return result;
LABEL_9:
    v8 = KeyHandlea;
    SourceString[0] = 0;
LABEL_10:
    if ( !a3 )
      goto LABEL_33;
    v12 = 512LL;
    v13 = SourceString;
    do
    {
      if ( !*v13 )
        break;
      ++v13;
      --v12;
    }
    while ( v12 );
    v14 = -2147024809;
    if ( v12 )
    {
      v15 = &SourceString[512 - v12];
      do
      {
        if ( !v9 )
          break;
        if ( !*a3 )
          break;
        *v15++ = *a3++;
        --v9;
        --v12;
      }
      while ( v12 );
      v16 = v15 - 1;
      if ( v12 )
        v16 = v15;
      *v16 = 0;
      v14 = -2147024774;
      if ( v12 )
        v14 = 0;
    }
    if ( v14 < 0 )
    {
      if ( v8 )
        NtClose(v8);
      return -1073741823;
    }
    else
    {
LABEL_33:
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = KeyHandlea;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      Disposition[0] = 0;
      v20 = NtOpenKey(KeyHandle, a4, &ObjectAttributes);
      if ( v20 < 0 && (a5 & 2) != 0 )
        v20 = NtCreateKey(KeyHandle, a4, &ObjectAttributes, 0, 0LL, 0, Disposition);
      if ( KeyHandlea )
        NtClose(KeyHandlea);
      if ( v20 < 0 )
        *KeyHandle = 0LL;
      return v20;
    }
  }
  v10 = dword_1803B0290;
  if ( !dword_1803B0290 )
  {
    if ( RtlIsMultiSessionSku() )
      v10 = 1;
    else
      v10 = (RtlIsMultiUsersInSessionSku() != 0) + 2;
    dword_1803B0290 = v10;
  }
  if ( v10 == 1 )
  {
    result = RtlOpenCurrentUser(0x2000000u, &KeyHandlea);
  }
  else
  {
    v21 = v10 - 2;
    if ( v21 )
    {
      if ( v21 != 1 )
        return -1073741595;
      Disposition[1] = 0;
      result = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandlea);
    }
    else
    {
      result = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandlea);
    }
  }
  if ( result >= 0 )
    goto LABEL_9;
  return result;
}
