/*
 * XREFs of GetCPFileNameFromRegistry @ 0x18007F970
 * Callers:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     IsValidCodePage @ 0x18007F6D0 (IsValidCodePage.c)
 *     NlsGetCodePageFromLocale @ 0x180084F70 (NlsGetCodePageFromLocale.c)
 * Callees:
 *     OpenCodePageKey @ 0x18007FBF0 (OpenCodePageKey.c)
 *     NlsConvertIntegerToString @ 0x1800809A0 (NlsConvertIntegerToString.c)
 *     StringCchCopyW @ 0x180083250 (StringCchCopyW.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

_BOOL8 __fastcall GetCPFileNameFromRegistry(int a1, wchar_t *a2, unsigned int a3)
{
  size_t v3; // rsi
  HANDLE v5; // rbx
  NTSTATUS v6; // eax
  NTSTATUS v7; // r8d
  bool v8; // sf
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR SourceString[64]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+D0h] [rbp-30h] BYREF
  int v14; // [rsp+D4h] [rbp-2Ch]
  unsigned int v15; // [rsp+D8h] [rbp-28h]
  unsigned int v16; // [rsp+DCh] [rbp-24h]

  v3 = a3;
  if ( (int)NlsConvertIntegerToString(a1, 10, 0, (unsigned int)SourceString, 64) < 0 )
    return 0LL;
  if ( !(unsigned int)OpenCodePageKey() )
    return 0LL;
  v5 = hCodePageKey;
  ResultLength = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  memset_0(KeyValueInformation, 0, 0x214uLL);
  v6 = NtQueryValueKey(v5, &DestinationString, KeyValueFullInformation, KeyValueInformation, 0x214u, &ResultLength);
  v7 = v6;
  if ( v14 != 1 )
    return 0LL;
  v8 = v6 < 0;
  if ( v6 >= 0 )
  {
    if ( (v16 & 1) != 0 || v16 < 2 || *(_WORD *)&KeyValueInformation[2 * ((unsigned __int64)v16 >> 1) - 2 + v15] )
      return 0LL;
    v8 = v6 < 0;
  }
  if ( !v8 )
    v7 = 0;
  return !v7
      && *(_WORD *)&KeyValueInformation[v15]
      && (!a2 || !(_DWORD)v3 || StringCchCopyW(a2, v3, (STRSAFE_LPCWSTR)&KeyValueInformation[v15]) >= 0);
}
