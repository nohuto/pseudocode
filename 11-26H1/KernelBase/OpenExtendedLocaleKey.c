/*
 * XREFs of OpenExtendedLocaleKey @ 0x18008B1A8
 * Callers:
 *     Internal_EnumSystemLocales @ 0x18008A720 (Internal_EnumSystemLocales.c)
 * Callees:
 *     StringCchCatW @ 0x180089690 (StringCchCatW.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void OpenExtendedLocaleKey()
{
  const wchar_t *v0; // r8
  wchar_t *v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rax
  HANDLE KeyHandle; // [rsp+20h] [rbp-E0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+28h] [rbp-D8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t pszDest[512]; // [rsp+70h] [rbp-90h] BYREF

  if ( !hExtendedLocaleKey )
  {
    KeyHandle = 0LL;
    v0 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control";
    v1 = pszDest;
    v2 = 2147483646LL;
    v3 = 512LL;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    while ( v2 )
    {
      if ( *v0 )
      {
        *v1++ = *v0++;
        --v2;
        if ( --v3 )
          continue;
      }
      if ( !v3 )
        return;
      break;
    }
    *v1 = 0;
    if ( StringCchCatW(pszDest, 0x200uLL, L"\\Nls\\ExtendedLocale") >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, pszDest);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
      {
        if ( _InterlockedCompareExchange64(
               (volatile signed __int64 *)&hExtendedLocaleKey,
               (signed __int64)KeyHandle,
               0LL) )
        {
          NtClose(KeyHandle);
        }
      }
    }
  }
}
