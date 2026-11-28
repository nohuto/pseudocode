/*
 * XREFs of ?UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180087560
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800866C0 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x180087668 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Time::UnixTimeToDateString(__int64 a1, unsigned int a2)
{
  __int64 v3; // rax
  int wMonth; // [rsp+20h] [rbp-49h]
  int wDay; // [rsp+28h] [rbp-41h]
  int wHour; // [rsp+30h] [rbp-39h]
  int wMinute; // [rsp+38h] [rbp-31h]
  int wSecond; // [rsp+40h] [rbp-29h]
  FILETIME FileTime; // [rsp+50h] [rbp-19h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+60h] [rbp-9h] BYREF
  wchar_t v12[32]; // [rsp+70h] [rbp+7h] BYREF

  SystemTime = 0LL;
  FileTime = (FILETIME)(10000000 * (a2 + 0x2B6109100LL));
  FileTimeToSystemTime(&FileTime, &SystemTime);
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wMonth = SystemTime.wMonth;
  StringCchPrintfW(
    v12,
    0x1EuLL,
    L"%04d/%02d/%02d:%02d:%02d:%02d",
    SystemTime.wYear,
    wMonth,
    wDay,
    wHour,
    wMinute,
    wSecond);
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v3 = std::_WChar_traits<wchar_t>::length(v12);
  std::wstring::_Construct<1,wchar_t *>(a1, v12, v3);
  return a1;
}
