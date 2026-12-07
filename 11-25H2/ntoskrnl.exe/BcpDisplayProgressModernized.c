/*
 * XREFs of BcpDisplayProgressModernized
 * Callers:
 *     BgpFwDisplayBugCheckProgressUpdate
 *     BgpFwDisplayBugCheckScreenModernized
 * Callees:
 *     __security_check_cookie
 *     BcpConvertProgressToString
 *     BcpDisplayCriticalStringCentered
 *     BcpPrintSpaces
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 */

__int64 __fastcall BcpDisplayProgressModernized(unsigned int a1, int a2)
{
  __int64 v4; // rsi
  int appended; // ebx
  const UNICODE_STRING *v6; // rdx
  const UNICODE_STRING *v7; // rdx
  int v8; // r8d
  int v10; // [rsp+30h] [rbp-40h] BYREF
  UNICODE_STRING Destination; // [rsp+38h] [rbp-38h] BYREF
  UNICODE_STRING Source; // [rsp+48h] [rbp-28h] BYREF
  char v13; // [rsp+58h] [rbp-18h] BYREF

  v10 = 0;
  v4 = 84LL * a2;
  appended = BcpPrintSpaces(
               (__int64 *)qword_140E3ED20,
               *(_DWORD *)((char *)&unk_140E0F070 + v4 + 16) + *(_DWORD *)((char *)&unk_140E0F070 + v4 + 32),
               *(_DWORD *)((char *)&unk_140E0F070 + v4 + 32)
             + *(_DWORD *)((char *)&unk_140E0F070 + v4 + 16)
             + *(_DWORD *)((char *)&unk_140E0F070 + v4 + 24),
               *(&BcpCursor + 1),
               *(_DWORD *)(*(_QWORD *)(qword_140E3ED20 + 24) + 40LL),
               &v10);
  if ( appended >= 0 )
  {
    *(_QWORD *)&Source.Length = 0x80000LL;
    Source.Buffer = (wchar_t *)&v13;
    BcpConvertProgressToString(a1, (__int64)&Source);
    v6 = &stru_140E3EC60;
    *(_QWORD *)&Destination.Length = 0LL;
    Destination.MaximumLength = word_140E3ED38;
    Destination.Buffer = (wchar_t *)qword_140E3ED30;
    if ( a1 != 1 )
    {
      v6 = &stru_140E3EC80;
    }
    appended = RtlAppendUnicodeStringToString(&Destination, v6);
    if ( appended >= 0 )
    {
      appended = RtlAppendUnicodeToString(&Destination, L" ");
      if ( appended >= 0 )
      {
        appended = RtlAppendUnicodeStringToString(&Destination, &Source);
        if ( appended >= 0 )
        {
          v7 = &stru_140E3EC70;
          if ( a1 != 1 )
          {
            v7 = &stru_140E3EC90;
          }
          appended = RtlAppendUnicodeStringToString(&Destination, v7);
          if ( appended >= 0 )
          {
            BcpDisplayCriticalStringCentered(&Destination, *(_DWORD *)((char *)&unk_140E0F070 + v4 + 8), v8, a2);
          }
        }
      }
    }
  }
  return (unsigned int)appended;
}
