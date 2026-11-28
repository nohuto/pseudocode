/*
 * XREFs of CheckGroupPolicyEnabled @ 0x18008EC60
 * Callers:
 *     SetUserGeoNameAndIdHelper @ 0x18008E948 (SetUserGeoNameAndIdHelper.c)
 *     SetLocaleInfoW @ 0x18008EB70 (SetLocaleInfoW.c)
 *     NlsCheckPolicy @ 0x18013CF60 (NlsCheckPolicy.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x18003AB20 (OpenRegKeyForUser.c)
 *     StringCchCatW @ 0x180089690 (StringCchCatW.c)
 *     QueryRegValue @ 0x18008F550 (QueryRegValue.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CheckGroupPolicyEnabled(__int64 a1, int a2)
{
  const WCHAR *v2; // r8
  __int64 v4; // rax
  wchar_t *v5; // rcx
  int v6; // edi
  unsigned int v7; // ebx
  __int64 v8; // rdx
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  char *v11; // [rsp+38h] [rbp-C8h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  wchar_t pszDest[512]; // [rsp+80h] [rbp-80h] BYREF
  char v15; // [rsp+480h] [rbp+380h] BYREF

  v11 = &v15;
  KeyHandle = 0LL;
  v2 = L"\\Registry\\Machine\\";
  v4 = 512LL;
  v5 = pszDest;
  v6 = 0;
  v7 = 0;
  memset(&ObjectAttributes, 0, 44);
  v8 = 2147483646LL;
  DestinationString = 0LL;
  while ( v8 )
  {
    if ( *v2 )
    {
      *v5++ = *v2++;
      --v8;
      if ( --v4 )
        continue;
    }
    if ( !v4 )
      goto LABEL_9;
    break;
  }
  *v5 = 0;
  if ( StringCchCatW(pszDest, 0x200uLL, L"Software\\Policies\\Microsoft\\Control Panel\\International") >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, pszDest);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
    {
      if ( (int)QueryRegValue(KeyHandle, 4, 0LL) >= 0 )
      {
        v6 = 1;
        v7 = *(_DWORD *)&v11[*((unsigned int *)v11 + 2)];
      }
      NtClose(KeyHandle);
    }
    KeyHandle = 0LL;
  }
LABEL_9:
  if ( a2
    && (!v6 || v7 > 1)
    && OpenRegKeyForUser(
         &KeyHandle,
         0LL,
         (WCHAR *)L"Software\\Policies\\Microsoft\\Control Panel\\International",
         0x20019u,
         0) >= 0 )
  {
    if ( (int)QueryRegValue(KeyHandle, 4, 0LL) >= 0 )
      v7 = *(_DWORD *)&v11[*((unsigned int *)v11 + 2)];
    NtClose(KeyHandle);
  }
  return v7 == 1;
}
