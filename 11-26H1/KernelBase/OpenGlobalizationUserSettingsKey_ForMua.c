/*
 * XREFs of OpenGlobalizationUserSettingsKey_ForMua @ 0x18003AE54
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
 *     OpenRegistryInternationalKey @ 0x18003B19C (OpenRegistryInternationalKey.c)
 *     GetUserDefaultGeoInfo @ 0x18003B810 (GetUserDefaultGeoInfo.c)
 *     OpenGlobalizationUserSettingsKey @ 0x18003BF40 (OpenGlobalizationUserSettingsKey.c)
 *     QueryGlobalizationUserSettingsStatus @ 0x180141F30 (QueryGlobalizationUserSettingsStatus.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180110AC8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1801263F0 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall OpenGlobalizationUserSettingsKey_ForMua(
        ACCESS_MASK DesiredAccess,
        PSID Sid,
        PHANDLE KeyHandle,
        _DWORD *a4)
{
  PSID v6; // rbx
  PSID *v8; // rdi
  NTSTATUS PersistedStateLocation; // ebx
  int v10; // esi
  USHORT v11; // bx
  WCHAR *v12; // rax
  WCHAR *v13; // r14
  PUCHAR v15; // rax
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING Destination; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE KeyHandlea; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Source[264]; // [rsp+A0h] [rbp-60h] BYREF

  v6 = Sid;
  UnicodeString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( Sid )
  {
    v8 = 0LL;
  }
  else
  {
    v8 = (PSID *)wil::details::heap_allocator::allocate(0x54uLL);
    if ( !v8 )
      return (unsigned int)-1073741801;
    ResultLength = 0;
    PersistedStateLocation = ZwQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, v8, 0x54u, &ResultLength);
    if ( PersistedStateLocation < 0 )
      goto LABEL_18;
    v6 = *v8;
  }
  v15 = RtlSubAuthorityCountSid(v6);
  if ( *v15 < 2u || *v15 == 5 && *RtlSubAuthoritySid(v6, 0) == 21 && *RtlSubAuthoritySid(v6, 4u) == 503 )
  {
    *a4 = 0;
LABEL_27:
    PersistedStateLocation = OpenGlobalizationUserSettingsKey_ForSingleUserModel(DesiredAccess, KeyHandle);
    goto LABEL_13;
  }
  PersistedStateLocation = RtlConvertSidToUnicodeString(&UnicodeString, v6, 1u);
  if ( PersistedStateLocation >= 0 )
  {
    ResultLength = 0;
    v10 = 0;
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               L"GlobalizationUserSettings",
                               L"TargetNtPath",
                               L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\International",
                               LocationTypeRegistry,
                               Source,
                               0x208u,
                               &ResultLength);
    if ( PersistedStateLocation >= 0 )
    {
      v11 = ResultLength + UnicodeString.Length + 4;
      v12 = (WCHAR *)wil::details::heap_allocator::allocate(v11);
      v13 = v12;
      if ( v12 )
      {
        *(_QWORD *)&Destination.Length = 0LL;
        Destination.MaximumLength = v11;
        Destination.Buffer = v12;
        PersistedStateLocation = RtlAppendUnicodeToString(&Destination, Source);
        if ( PersistedStateLocation >= 0 )
        {
          PersistedStateLocation = RtlAppendUnicodeToString(&Destination, L"\\");
          if ( PersistedStateLocation >= 0 )
          {
            PersistedStateLocation = RtlAppendUnicodeStringToString(&Destination, &UnicodeString);
            if ( PersistedStateLocation >= 0 )
            {
              ObjectAttributes.Length = 48;
              ObjectAttributes.ObjectName = &Destination;
              ObjectAttributes.RootDirectory = 0LL;
              ObjectAttributes.Attributes = 576;
              KeyHandlea = 0LL;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              if ( ZwOpenKey(&KeyHandlea, 0x20019u, &ObjectAttributes) < 0 )
              {
                v10 = 1;
                *a4 = 1;
              }
              else
              {
                ZwClose(KeyHandlea);
                *a4 = 2;
                PersistedStateLocation = ZwOpenKey(KeyHandle, DesiredAccess, &ObjectAttributes);
              }
            }
          }
        }
        FreeEnvironmentStringsW(v13);
      }
      else
      {
        PersistedStateLocation = -1073741801;
      }
    }
    RtlFreeUnicodeString(&UnicodeString);
    if ( v10 )
      goto LABEL_27;
  }
LABEL_13:
  if ( v8 )
LABEL_18:
    FreeEnvironmentStringsW((LPWCH)v8);
  return (unsigned int)PersistedStateLocation;
}
