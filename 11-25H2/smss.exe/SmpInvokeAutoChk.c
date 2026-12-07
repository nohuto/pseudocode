/*
 * XREFs of SmpInvokeAutoChk
 * Callers:
 *     SmpExecuteCommand
 *     SmscpExecuteInitialCommand
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfW
 *     SmpExecuteImage
 */

__int64 __fastcall SmpInvokeAutoChk(
        PCUNICODE_STRING NtImagePathName,
        PCUNICODE_STRING CurrentDirectory,
        PCUNICODE_STRING Source,
        int a4)
{
  __int64 v8; // r9
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t pszDest[512]; // [rsp+50h] [rbp-B0h] BYREF

  DestinationString = 0LL;
  if ( (a4 & 0x10) != 0 )
  {
    if ( RtlStringCbPrintfW(pszDest, 0x400uLL, L"%wZ program not found - skipping AUTOCHECK\n", NtImagePathName) >= 0 )
    {
      RtlInitUnicodeStringEx(&DestinationString, pszDest);
      NtDisplayString(&DestinationString);
    }
  }
  else
  {
    DestinationString.MaximumLength = 1024;
    DestinationString.Buffer = pszDest;
    if ( RtlAppendUnicodeStringToString(&DestinationString, NtImagePathName) >= 0
      && RtlAppendUnicodeToString(&DestinationString, L" ") >= 0
      && RtlAppendUnicodeStringToString(&DestinationString, Source) >= 0 )
    {
      SmpExecuteImage(NtImagePathName, CurrentDirectory, &DestinationString, v8, 0LL, a4 & 0xFFFEFFFB | 0x10000, 0LL);
    }
  }
  return 0LL;
}
