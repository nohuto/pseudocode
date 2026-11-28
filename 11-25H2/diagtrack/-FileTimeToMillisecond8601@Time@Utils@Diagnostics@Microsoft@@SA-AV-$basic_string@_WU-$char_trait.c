/*
 * XREFs of ?FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180105010
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18016268C (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@44444AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x1800043FC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$01@@U2@U2@U2@U2@U2@U-$_tlgWrapperByVal@$0.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x18007BEDC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180105280 (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ @ 0x180105320 (-StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801755D0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Time::FileTimeToMillisecond8601(__int64 a1, _OWORD *a2)
{
  FILETIME v3; // rbx
  const char *v4; // r9
  __int64 v5; // rsi
  wchar_t *v6; // rax
  int v7; // edi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // [rsp+20h] [rbp-69h]
  WORD wSecond; // [rsp+70h] [rbp-19h] BYREF
  WORD wMinute; // [rsp+72h] [rbp-17h] BYREF
  WORD wHour; // [rsp+74h] [rbp-15h] BYREF
  WORD wDay; // [rsp+76h] [rbp-13h] BYREF
  WORD wMonth; // [rsp+78h] [rbp-11h] BYREF
  WORD wYear; // [rsp+7Ah] [rbp-Fh] BYREF
  int v19; // [rsp+7Ch] [rbp-Dh]
  LCID ThreadLocale; // [rsp+80h] [rbp-9h] BYREF
  int v21; // [rsp+84h] [rbp-5h] BYREF
  FILETIME FileTime; // [rsp+88h] [rbp-1h] BYREF
  int v23[4]; // [rsp+90h] [rbp+7h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+17h]
  _SYSTEMTIME SystemTime; // [rsp+A8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v24 = a1;
  v19 = 0;
  *(_OWORD *)v23 = *a2;
  v3 = (FILETIME)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(v23, a2);
  FileTime = v3;
  SystemTime = 0LL;
  if ( !FileTimeToSystemTime(&FileTime, &SystemTime) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x14C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\TimeUtils.h",
      v4);
  std::wstring::wstring(a1, 24LL, 0);
  v19 = 1;
  v5 = *(_QWORD *)(a1 + 16);
  v6 = (wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  v7 = StringCchPrintfExW(v6, v5 + 1, 0LL, 0LL, 0x1000u, L"%04hu-%02hu-%02huT%02hu:%02hu:%02hu.%03huZ");
  if ( v7 < 0 )
  {
    if ( (unsigned int)dword_1804643B0 > 2 && tlgKeywordOn((__int64)&dword_1804643B0, 0x20000LL) )
    {
      ThreadLocale = GetThreadLocale();
      v21 = *(__int64 *)&v3 % 10000000 / 10000;
      wSecond = SystemTime.wSecond;
      wMinute = SystemTime.wMinute;
      wHour = SystemTime.wHour;
      wDay = SystemTime.wDay;
      wMonth = SystemTime.wMonth;
      wYear = SystemTime.wYear;
      *(FILETIME *)v23 = v3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v9,
        (__int64)&unk_1803F73C1,
        v10,
        v11,
        (__int64)v23,
        (__int64)&wYear,
        (__int64)&wMonth,
        (__int64)&wDay,
        (__int64)&wHour,
        (__int64)&wMinute,
        (__int64)&wSecond,
        (__int64)&v21,
        (__int64)&ThreadLocale);
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x173,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\TimeUtils.h",
      (const char *)(unsigned int)v7,
      v12);
  }
  return a1;
}
