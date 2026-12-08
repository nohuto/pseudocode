/*
 * XREFs of SmpCreateTempFile
 * Callers:
 *     SmpGetDumpDestination
 *     SmpShuffleMove
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfW
 *     SmpQueryFileExists
 */

NTSTATUS __fastcall SmpCreateTempFile(_UNICODE_STRING *a1, __int64 a2, _UNICODE_STRING *a3)
{
  unsigned int i; // ebx
  NTSTATUS result; // eax
  __int64 v8; // [rsp+28h] [rbp-260h]
  _UNICODE_STRING NtPathName; // [rsp+30h] [rbp-258h] BYREF
  wchar_t pszDest[264]; // [rsp+40h] [rbp-248h] BYREF

  NtPathName = 0LL;
  for ( i = 0; i < 0x64; ++i )
  {
    LODWORD(v8) = (unsigned __int16)(((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) + i);
    result = RtlStringCbPrintfW(pszDest, 0x208uLL, L"%s\\%s%4.4x.tmp", a1->Buffer, a2, v8);
    if ( result < 0 )
    {
      return result;
    }
    if ( !RtlDosPathNameToNtPathName_U(pszDest, &NtPathName, 0LL, 0LL) )
    {
      break;
    }
    if ( !SmpQueryFileExists(&NtPathName) )
    {
      result = 0;
      *a3 = NtPathName;
      return result;
    }
    RtlFreeUnicodeString(&NtPathName);
  }
  return STATUS_UNSUCCESSFUL;
}
