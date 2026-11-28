/*
 * XREFs of OpenCodePageKey @ 0x18007FBF0
 * Callers:
 *     GetCPFileNameFromRegistry @ 0x18007F970 (GetCPFileNameFromRegistry.c)
 *     UnicodeOnlyLocalesAreUTF8 @ 0x18007FAC8 (UnicodeOnlyLocalesAreUTF8.c)
 *     GetCodePageDLLPathName @ 0x180127FD4 (GetCodePageDLLPathName.c)
 *     Internal_EnumSystemCodePages @ 0x18013DBB0 (Internal_EnumSystemCodePages.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 OpenCodePageKey()
{
  const wchar_t *v0; // r9
  WCHAR *v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rax
  __int64 v4; // r8
  WCHAR *v6; // rdx
  int v7; // r8d
  __int64 v8; // rax
  WCHAR *v9; // rcx
  const wchar_t *v10; // r8
  WCHAR *v11; // r9
  HANDLE Handle; // [rsp+20h] [rbp-468h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+28h] [rbp-460h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-430h] BYREF
  WCHAR SourceString[512]; // [rsp+70h] [rbp-418h] BYREF

  if ( !hCodePageKey )
  {
    v0 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control";
    v1 = SourceString;
    Handle = 0LL;
    v2 = 2147483646LL;
    v3 = 2147483646LL;
    v4 = 512LL;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    while ( v3 && *v0 )
    {
      *v1++ = *v0++;
      --v3;
      if ( !--v4 )
        goto LABEL_14;
    }
    *v1 = 0;
    v8 = 512LL;
    v9 = SourceString;
    do
    {
      if ( !*v9 )
        break;
      ++v9;
      --v8;
    }
    while ( v8 );
    v7 = -2147024809;
    if ( v8 )
    {
      v10 = L"\\Nls\\Codepage";
      v11 = &SourceString[512 - v8];
      do
      {
        if ( !v2 )
          break;
        if ( !*v10 )
          break;
        *v11++ = *v10++;
        --v2;
        --v8;
      }
      while ( v8 );
      v6 = v11 - 1;
      v7 = -2147024774;
      if ( v8 )
      {
        v6 = v11;
        v7 = 0;
      }
      *v6 = 0;
    }
    if ( v7 < 0 )
    {
LABEL_14:
      SetLastError_0(0x3F1u);
      return 0LL;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( NtOpenKey(&Handle, 0x20019u, &ObjectAttributes) < 0 )
    {
      Handle = 0LL;
      goto LABEL_14;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hCodePageKey, (signed __int64)Handle, 0LL) )
      NtClose(Handle);
  }
  return 1LL;
}
