/*
 * XREFs of OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1801263F0
 * Callers:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     NlsCheckStaleCache @ 0x180024FF0 (NlsCheckStaleCache.c)
 *     CompareStringW @ 0x180032F20 (CompareStringW.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     InternalLcidToName @ 0x180036150 (InternalLcidToName.c)
 *     GetStringTypeExW @ 0x180037100 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 *     UpdateNlsInfoCache @ 0x180038ED0 (UpdateNlsInfoCache.c)
 *     OpenRegKey @ 0x18003A7E0 (OpenRegKey.c)
 *     OpenRegKeyForUser @ 0x18003AB20 (OpenRegKeyForUser.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18003AE54 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenRegistryInternationalKey @ 0x18003B19C (OpenRegistryInternationalKey.c)
 *     GetUserDefaultGeoInfo @ 0x18003B810 (GetUserDefaultGeoInfo.c)
 *     OpenGlobalizationUserSettingsKey @ 0x18003BF40 (OpenGlobalizationUserSettingsKey.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180110AC8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     OpenRegistryKey @ 0x180129770 (OpenRegistryKey.c)
 */

__int64 __fastcall OpenGlobalizationUserSettingsKey_ForSingleUserModel(ACCESS_MASK DesiredAccess, PHANDLE KeyHandle)
{
  NTSTATUS v4; // ebx
  NTSTATUS v5; // eax
  WCHAR *v6; // rdi
  HANDLE v7; // rax
  _UNICODE_STRING SourceString; // [rsp+38h] [rbp-31h] BYREF
  _UNICODE_STRING v10; // [rsp+48h] [rbp-21h] BYREF
  _UNICODE_STRING ValueName; // [rsp+58h] [rbp-11h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp+Fh] BYREF
  ULONG ResultLength; // [rsp+E0h] [rbp+77h] BYREF
  HANDLE KeyHandlea; // [rsp+E8h] [rbp+7Fh]

  if ( dword_1803B0294 )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, &word_1803AF980);
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.RootDirectory = 0LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    return (unsigned int)ZwOpenKey(KeyHandle, DesiredAccess, &ObjectAttributes);
  }
  KeyHandlea = 0LL;
  v10 = 0LL;
  RtlInitUnicodeString(&v10, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CommonGlobUserSettings\\");
  v4 = OpenRegistryKey(DesiredAccess);
  if ( v4 >= 0 )
  {
    ResultLength = 0;
    ValueName = 0LL;
    RtlInitUnicodeString(&ValueName, L"RedirectedKey");
    v5 = ZwQueryValueKey(KeyHandlea, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    if ( !ResultLength || v5 != -1073741789 && v5 != -2147483643 )
    {
      *(_QWORD *)&DestinationString.Length = 11141120LL;
      DestinationString.Buffer = &word_1803AF980;
      if ( v10.Length <= 0xAAu )
      {
        RtlCopyUnicodeString(&DestinationString, &v10);
        dword_1803B0294 = 1;
      }
      v4 = 0;
      *KeyHandle = KeyHandlea;
      KeyHandlea = 0LL;
      goto LABEL_21;
    }
    v6 = (WCHAR *)wil::details::heap_allocator::allocate(ResultLength);
    if ( v6 )
    {
      v4 = ZwQueryValueKey(KeyHandlea, &ValueName, KeyValuePartialInformation, v6, ResultLength, &ResultLength);
      if ( v4 >= 0 )
      {
        if ( *((_DWORD *)v6 + 1) != 1 )
        {
          v7 = KeyHandlea;
          KeyHandlea = 0LL;
LABEL_15:
          *KeyHandle = v7;
          goto LABEL_16;
        }
        SourceString = 0LL;
        RtlInitUnicodeString(&SourceString, v6 + 6);
        v4 = OpenRegistryKey(DesiredAccess);
        if ( v4 >= 0 )
        {
          *(_QWORD *)&DestinationString.Length = 11141120LL;
          DestinationString.Buffer = &word_1803AF980;
          if ( SourceString.Length <= 0xAAu )
          {
            RtlCopyUnicodeString(&DestinationString, &SourceString);
            dword_1803B0294 = 1;
          }
          v7 = 0LL;
          goto LABEL_15;
        }
      }
LABEL_16:
      FreeEnvironmentStringsW(v6);
      goto LABEL_21;
    }
    v4 = -1073741801;
  }
LABEL_21:
  if ( KeyHandlea )
    ZwClose(KeyHandlea);
  return (unsigned int)v4;
}
