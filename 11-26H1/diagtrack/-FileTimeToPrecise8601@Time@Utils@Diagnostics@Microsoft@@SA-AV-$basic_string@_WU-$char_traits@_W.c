/*
 * XREFs of ?FileTimeToPrecise8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@Z @ 0x180352664
 * Callers:
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x180353350 (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_180353350.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@44444AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x1800048BC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$01@@U2@U2@U2@U2@U2@U-$_tlgWrapperByVal@$0.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x1800BA03C (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ @ 0x1801536A4 (-StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
wchar_t *__fastcall Microsoft::Diagnostics::Utils::Time::FileTimeToPrecise8601(wchar_t *a1, FILETIME a2)
{
  const char *v4; // r9
  wchar_t *v5; // rcx
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v11; // [rsp+20h] [rbp-59h]
  WORD wSecond; // [rsp+70h] [rbp-9h] BYREF
  WORD wMinute; // [rsp+72h] [rbp-7h] BYREF
  WORD wHour; // [rsp+74h] [rbp-5h] BYREF
  WORD wDay; // [rsp+76h] [rbp-3h] BYREF
  WORD wMonth; // [rsp+78h] [rbp-1h] BYREF
  WORD wYear; // [rsp+7Ah] [rbp+1h] BYREF
  int v18; // [rsp+7Ch] [rbp+3h]
  LCID ThreadLocale; // [rsp+80h] [rbp+7h] BYREF
  int v20; // [rsp+84h] [rbp+Bh] BYREF
  FILETIME FileTime; // [rsp+88h] [rbp+Fh] BYREF
  int v22[2]; // [rsp+90h] [rbp+17h] BYREF
  wchar_t *v23; // [rsp+98h] [rbp+1Fh]
  _SYSTEMTIME SystemTime; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v23 = a1;
  v18 = 0;
  FileTime = a2;
  SystemTime = 0LL;
  if ( !FileTimeToSystemTime(&FileTime, &SystemTime) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xFF,
      (int)"onecore\\base\\telemetry\\utc\\include\\TimeUtils.h",
      v4);
  std::wstring::wstring((__int64)a1, 28LL, 0);
  v18 = 1;
  v5 = a1;
  if ( *((_QWORD *)a1 + 3) > 7uLL )
    v5 = *(wchar_t **)a1;
  v6 = StringCchPrintfExW(
         v5,
         *((_QWORD *)a1 + 2) + 1LL,
         0LL,
         0LL,
         0x1000u,
         (wchar_t *)L"%04hu-%02hu-%02huT%02hu:%02hu:%02hu.%07huZ",
         SystemTime.wYear,
         SystemTime.wMonth,
         SystemTime.wDay,
         SystemTime.wHour,
         SystemTime.wMinute,
         SystemTime.wSecond,
         (signed int)a2.dwLowDateTime % 10000000);
  if ( v6 < 0 )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804793B8, 0x20000LL) )
      {
        ThreadLocale = GetThreadLocale();
        v20 = (signed int)a2.dwLowDateTime % 10000000;
        wSecond = SystemTime.wSecond;
        wMinute = SystemTime.wMinute;
        wHour = SystemTime.wHour;
        wDay = SystemTime.wDay;
        wMonth = SystemTime.wMonth;
        wYear = SystemTime.wYear;
        *(FILETIME *)v22 = a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v7,
          (__int64)&unk_180426513,
          v8,
          v9,
          (__int64)v22,
          (__int64)&wYear,
          (__int64)&wMonth,
          (__int64)&wDay,
          (__int64)&wHour,
          (__int64)&wMinute,
          (__int64)&wSecond,
          (__int64)&v20,
          (__int64)&ThreadLocale);
      }
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x126,
      (int)"onecore\\base\\telemetry\\utc\\include\\TimeUtils.h",
      (const char *)(unsigned int)v6,
      v11);
  }
  return a1;
}
