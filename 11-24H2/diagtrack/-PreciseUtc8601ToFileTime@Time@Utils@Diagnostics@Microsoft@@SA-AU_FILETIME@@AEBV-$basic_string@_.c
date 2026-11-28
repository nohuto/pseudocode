/*
 * XREFs of ?PreciseUtc8601ToFileTime@Time@Utils@Diagnostics@Microsoft@@SA?AU_FILETIME@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180224D24
 * Callers:
 *     ?JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@AEAVJsonBuilder@@VJsonIterator@@_N@Z @ 0x1802230EC (-JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vvector.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175730 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     swscanf_s @ 0x18019B788 (swscanf_s.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Time::PreciseUtc8601ToFileTime(__int64 a1)
{
  const wchar_t *v1; // rax
  const char *v2; // r9
  unsigned __int64 v3; // rdx
  WORD v5; // [rsp+50h] [rbp+17h] BYREF
  WORD v6; // [rsp+54h] [rbp+1Bh] BYREF
  int v7; // [rsp+58h] [rbp+1Fh] BYREF
  WORD v8; // [rsp+5Ch] [rbp+23h]
  WORD v9; // [rsp+60h] [rbp+27h]
  WORD v10; // [rsp+64h] [rbp+2Bh]
  __int64 v11; // [rsp+68h] [rbp+2Fh]
  _FILETIME FileTime; // [rsp+70h] [rbp+37h] BYREF
  SYSTEMTIME SystemTime; // [rsp+78h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v5 = 0;
  v6 = 0;
  LOWORD(v7) = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0LL;
  v1 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  if ( swscanf_s(v1, L"%hu-%hu-%huT%hu:%hu:%hu.%lluZ", &v5, &v6) != 7 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      207LL,
      (__int64)"onecore\\base\\telemetry\\utc\\include\\TimeUtils.h",
      (const char *)0x80070057LL,
      (int)&v7);
  SystemTime.wYear = v5;
  SystemTime.wMonth = v6;
  SystemTime.wDay = v7;
  SystemTime.wHour = v8;
  SystemTime.wMinute = v9;
  SystemTime.wSecond = v10;
  SystemTime.wDayOfWeek = 0;
  SystemTime.wMilliseconds = 0;
  FileTime = 0LL;
  if ( !SystemTimeToFileTime(&SystemTime, &FileTime) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xD9,
      (int)"onecore\\base\\telemetry\\utc\\include\\TimeUtils.h",
      v2);
  v3 = v11 + ((unsigned __int64)FileTime.dwHighDateTime << 32) + FileTime.dwLowDateTime;
  LODWORD(v11) = v11 + FileTime.dwLowDateTime;
  HIDWORD(v11) = HIDWORD(v3);
  return v11;
}
