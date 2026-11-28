/*
 * XREFs of ?GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x180225DB4
 * Callers:
 *     ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180142A40 (-GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001B024 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18004B21C (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetTimeString@CLockScreenTimeDateHelper@@SAJ_NAEBU_SYSTEMTIME@@PEBG2PEAGI02PEAPEAG@Z @ 0x18022604C (-GetTimeString@CLockScreenTimeDateHelper@@SAJ_NAEBU_SYSTEMTIME@@PEBG2PEAGI02PEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenTimeDateHelper::GetTimeString(unsigned __int16 *a1)
{
  bool v2; // cl
  const unsigned __int16 *v3; // r9
  int TimeString; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  PWSTR v9; // rax
  PWSTR v10; // rbx
  HRESULT v11; // eax
  __int64 v12; // rdx
  unsigned int v14; // [rsp+28h] [rbp-D8h]
  bool v15; // [rsp+30h] [rbp-D0h]
  const unsigned __int16 *v16; // [rsp+38h] [rbp-C8h]
  WORD CharType; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR pszStart; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v19; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-98h]
  __int64 v21; // [rsp+70h] [rbp-90h]
  _SYSTEMTIME SystemTime; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v23[40]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR LocaleName[88]; // [rsp+E0h] [rbp-20h] BYREF
  size_t v25[26]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  SystemTime = 0LL;
  GetLocalTime(&SystemTime);
  memset_0(LocaleName, 0, 0xAAuLL);
  if ( !GetUserDefaultLocaleName(LocaleName, 85) )
    LocaleName[0] = 0;
  memset_0(v23, 0, sizeof(v23));
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  TimeString = CLockScreenTimeDateHelper::GetTimeString(
                 v2,
                 &SystemTime,
                 (const unsigned __int16 *)LocaleName,
                 v3,
                 v23,
                 v14,
                 v15,
                 v16,
                 &v19);
  v7 = TimeString;
  if ( TimeString < 0 )
  {
    v8 = 49LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\lib\\lockscreentimedate\\lockscreentimedate.cpp",
      (const char *)(unsigned int)TimeString);
    goto LABEL_24;
  }
  pszStart = 0LL;
  TimeString = _AllocString<CTCoAllocPolicy>(v6, v5, (__int64)v19);
  v7 = TimeString;
  if ( TimeString < 0 )
  {
    v8 = 53LL;
    goto LABEL_7;
  }
  v9 = StrChrIW(pszStart, 58);
  if ( v9 )
  {
    *v9 = 0;
    CharType = 0;
    v10 = v9 + 1;
    if ( GetStringTypeExW(0x400u, 2u, pszStart, 1, &CharType) && CharType == 2 )
    {
      v11 = StringCchPrintfW((unsigned __int16 *)v25, 0x64uLL, (size_t *)aS_2, pszStart, v10);
      v7 = v11;
      if ( v11 < 0 )
      {
        v12 = 84LL;
        goto LABEL_15;
      }
    }
    else
    {
      v11 = StringCchPrintfW((unsigned __int16 *)v25, 0x64uLL, word_180331548, pszStart, v10);
      v7 = v11;
      if ( v11 < 0 )
      {
        v12 = 79LL;
        goto LABEL_15;
      }
    }
    v11 = StringCchCopyW(a1, 0x104uLL, v25);
    v7 = v11;
    if ( v11 < 0 )
    {
      v12 = 88LL;
      goto LABEL_15;
    }
  }
  else
  {
    v11 = StringCchCopyW(a1, 0x104uLL, (size_t *)v19);
    v7 = v11;
    if ( v11 < 0 )
    {
      v12 = 94LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\lib\\lockscreentimedate\\lockscreentimedate.cpp",
        (const char *)(unsigned int)v11);
      if ( pszStart )
        CoTaskMemFree((LPVOID)pszStart);
      goto LABEL_24;
    }
  }
  if ( pszStart )
    CoTaskMemFree((LPVOID)pszStart);
  v7 = 0;
LABEL_24:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  return v7;
}
