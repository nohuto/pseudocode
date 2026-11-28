/*
 * XREFs of ?PreciseUtc8601ToFileTime@Time@Utils@Diagnostics@Microsoft@@SA?AU_FILETIME@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18026DE24
 * Callers:
 *     ?JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@AEAVJsonBuilder@@VJsonIterator@@_N@Z @ 0x18026C234 (-JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vvector.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     swscanf_s @ 0x1801FFC68 (swscanf_s.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Time::PreciseUtc8601ToFileTime(const wchar_t *a1)
{
  bool v1; // cc
  const char *v2; // r9
  unsigned __int64 v3; // rax
  int v5; // [rsp+20h] [rbp-19h]
  WORD v6; // [rsp+50h] [rbp+17h] BYREF
  WORD v7; // [rsp+54h] [rbp+1Bh] BYREF
  int v8; // [rsp+58h] [rbp+1Fh] BYREF
  WORD v9; // [rsp+5Ch] [rbp+23h] BYREF
  WORD v10; // [rsp+60h] [rbp+27h] BYREF
  WORD v11; // [rsp+64h] [rbp+2Bh] BYREF
  __int64 v12; // [rsp+68h] [rbp+2Fh] BYREF
  _FILETIME FileTime; // [rsp+70h] [rbp+37h] BYREF
  SYSTEMTIME SystemTime; // [rsp+78h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v1 = *((_QWORD *)a1 + 3) <= 7uLL;
  v6 = 0;
  v7 = 0;
  LOWORD(v8) = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0LL;
  if ( !v1 )
    a1 = *(const wchar_t **)a1;
  if ( swscanf_s(a1, L"%hu-%hu-%huT%hu:%hu:%hu.%lluZ", &v6, &v7, &v8, &v9, &v10, &v11, &v12) != 7 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCF,
      (int)"onecore\\base\\telemetry\\utc\\include\\TimeUtils.h",
      (const char *)0x80070057LL,
      v5);
  SystemTime.wYear = v6;
  SystemTime.wMonth = v7;
  SystemTime.wDay = v8;
  SystemTime.wHour = v9;
  SystemTime.wMinute = v10;
  SystemTime.wSecond = v11;
  SystemTime.wDayOfWeek = 0;
  SystemTime.wMilliseconds = 0;
  FileTime = 0LL;
  if ( !SystemTimeToFileTime(&SystemTime, &FileTime) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xD9,
      (int)"onecore\\base\\telemetry\\utc\\include\\TimeUtils.h",
      v2);
  v3 = FileTime.dwLowDateTime + ((unsigned __int64)FileTime.dwHighDateTime << 32) + v12;
  LODWORD(v12) = FileTime.dwLowDateTime + v12;
  HIDWORD(v12) = HIDWORD(v3);
  return v12;
}
