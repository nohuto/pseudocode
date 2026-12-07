/*
 * XREFs of RtlpMatchUILanguage
 * Callers:
 *     LdrpLangFallbackListAppendNode
 *     RtlCultureNameToLCID
 *     RtlLocaleNameToLcid
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     RtlCompareUnicodeStrings
 *     RtlInitUnicodeString
 *     RtlpGetUserOrMachineUILanguage4NLS
 */

bool __fastcall RtlpMatchUILanguage(PCWSTR SourceString)
{
  unsigned __int64 v2; // rax
  _UNICODE_STRING v4; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SourceStringa[88]; // [rsp+50h] [rbp-B0h] BYREF

  *(_QWORD *)&v4.Length = 85LL;
  if ( (int)RtlpGetUserOrMachineUILanguage4NLS(1, SourceStringa, (unsigned __int64 *)&v4.Length) < 0
    || *(_QWORD *)&v4.Length >= 0x55uLL )
  {
    return 0;
  }
  v2 = *(_QWORD *)&v4.Length;
  DestinationString = 0LL;
  v4 = 0LL;
  if ( v2 >= 85 )
  {
    _report_rangecheckfailure();
  }
  SourceStringa[v2] = 0;
  RtlInitUnicodeString(&DestinationString, SourceString);
  RtlInitUnicodeString(&v4, SourceStringa);
  return RtlCompareUnicodeStrings(
           DestinationString.Buffer,
           (unsigned __int64)DestinationString.Length >> 1,
           v4.Buffer,
           (unsigned __int64)v4.Length >> 1,
           1u) == 0;
}
