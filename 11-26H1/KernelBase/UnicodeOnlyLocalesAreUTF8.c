/*
 * XREFs of UnicodeOnlyLocalesAreUTF8 @ 0x18007FAC8
 * Callers:
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 * Callees:
 *     OpenCodePageKey @ 0x18007FBF0 (OpenCodePageKey.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

_BOOL8 UnicodeOnlyLocalesAreUTF8()
{
  __int16 v0; // cx
  HANDLE v2; // rbx
  NTSTATUS v3; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-258h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-250h] BYREF
  _DWORD KeyValueInformation[136]; // [rsp+50h] [rbp-238h] BYREF

  v0 = word_1803AFC0C;
  if ( !word_1803AFC0C )
  {
    if ( !(unsigned int)OpenCodePageKey() )
      goto LABEL_8;
    v2 = hCodePageKey;
    ResultLength = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"AllowDeprecatedCP");
    memset_0(KeyValueInformation, 0, 0x214uLL);
    v3 = NtQueryValueKey(v2, &DestinationString, KeyValueFullInformation, KeyValueInformation, 0x214u, &ResultLength);
    if ( KeyValueInformation[1] != 4 )
      goto LABEL_8;
    if ( v3 >= 0 )
      v3 = 0;
    if ( v3 >= 0 )
      v0 = (*(_DWORD *)((char *)KeyValueInformation + KeyValueInformation[2]) == 1111573537) + 1;
    else
LABEL_8:
      v0 = 1;
    word_1803AFC0C = v0;
  }
  return v0 == 1;
}
