/*
 * XREFs of NlsConvertIntegerToString @ 0x1800809A0
 * Callers:
 *     GetCPFileNameFromRegistry @ 0x18007F970 (GetCPFileNameFromRegistry.c)
 *     Internal_EnumUILanguages @ 0x18007FE00 (Internal_EnumUILanguages.c)
 *     GetTwoDigitYearInfo @ 0x180083068 (GetTwoDigitYearInfo.c)
 *     GetGeoInfoW @ 0x1800837B0 (GetGeoInfoW.c)
 *     GetGeoInfoWorker @ 0x180083C50 (GetGeoInfoWorker.c)
 *     SetUserGeoNameAndIdHelper @ 0x18008E948 (SetUserGeoNameAndIdHelper.c)
 *     GetUserDefaultGeoName @ 0x18008F440 (GetUserDefaultGeoName.c)
 *     GetCodePageDLLPathName @ 0x180127FD4 (GetCodePageDLLPathName.c)
 *     SetTwoDigitYearInfo @ 0x18013D300 (SetTwoDigitYearInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

NTSTATUS __fastcall NlsConvertIntegerToString(ULONG a1, ULONG a2, unsigned int a3, _WORD *a4, unsigned int a5)
{
  unsigned int v5; // edi
  NTSTATUS result; // eax
  unsigned int i; // eax
  PWCH Buffer; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // r9d
  _UNICODE_STRING String; // [rsp+20h] [rbp-438h] BYREF
  char v15; // [rsp+30h] [rbp-428h] BYREF

  v5 = a5;
  *(&String.MaximumLength + 2) = 0;
  String.Length = 2 * a5;
  *(_DWORD *)&String.MaximumLength = (unsigned __int16)(2 * a5);
  String.Buffer = (PWCH)&v15;
  result = RtlIntegerToUnicodeString(a1, a2, &String);
  if ( result < 0 )
    return result;
  for ( i = String.Length >> 1; i < a3; ++i )
  {
    if ( !v5 )
      return -1073741823;
    *a4++ = 48;
    --v5;
  }
  if ( !v5 )
    return -1073741823;
  if ( v5 > 0x7FFFFFFF )
  {
    *a4 = 0;
    return -1073741823;
  }
  Buffer = String.Buffer;
  v11 = 2147483646LL;
  v12 = v5;
  v13 = 0;
  while ( v11 && *Buffer )
  {
    *a4++ = *Buffer++;
    --v11;
    if ( !--v12 )
    {
      --a4;
      v13 = -2147024774;
      break;
    }
  }
  result = 0;
  *a4 = 0;
  if ( v13 < 0 )
    return -1073741823;
  return result;
}
