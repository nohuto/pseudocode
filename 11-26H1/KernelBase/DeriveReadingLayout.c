/*
 * XREFs of DeriveReadingLayout @ 0x1800EA6B4
 * Callers:
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 * Callees:
 *     CleanLocaleName @ 0x1800EAC54 (CleanLocaleName.c)
 *     __report_rangecheckfailure @ 0x1801305B0 (__report_rangecheckfailure.c)
 *     GetReadingLayoutFromStringMatch @ 0x18013CE54 (GetReadingLayoutFromStringMatch.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall DeriveReadingLayout(int a1)
{
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // r8
  wchar_t **v4; // rdx
  _WORD *v5; // rcx
  int v7; // [rsp+40h] [rbp-C0h] BYREF
  int v8[3]; // [rsp+44h] [rbp-BCh] BYREF
  _WORD v9[88]; // [rsp+50h] [rbp-B0h] BYREF

  v7 = 0;
  v8[0] = 0;
  if ( (unsigned int)CleanLocaleName(a1, (unsigned int)v9, 85, (unsigned int)&v7, (__int64)v8, 0LL, 0LL) )
  {
    if ( v8[0] > 0 )
    {
      v1 = v7;
      v2 = v7 + v8[0];
      if ( (unsigned __int64)(2 * v2 + 2) < 0xAA )
      {
        v3 = 31LL;
        v9[v2 + 1] = 0;
        v4 = &g_pReadingLayoutFromScript;
        v5 = &v9[v1 + 1];
        return GetReadingLayoutFromStringMatch(v5, v4, v3);
      }
      goto LABEL_9;
    }
    if ( v7 > 0 )
    {
      if ( (unsigned __int64)(2LL * v7) < 0xAA )
      {
        v4 = &g_pReadingLayoutFromLanguage;
        v9[v7] = 0;
        v5 = v9;
        v3 = 9LL;
        return GetReadingLayoutFromStringMatch(v5, v4, v3);
      }
LABEL_9:
      _report_rangecheckfailure();
    }
  }
  return 0LL;
}
