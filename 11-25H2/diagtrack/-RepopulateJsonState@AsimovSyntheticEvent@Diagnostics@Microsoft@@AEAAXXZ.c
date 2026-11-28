/*
 * XREFs of ?RepopulateJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800142E0
 * Callers:
 *     ?ParseFromBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802B78A0 (-ParseFromBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180014530 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::RepopulateJsonState(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this)
{
  char *v1; // rbx
  __int128 v3; // xmm1
  __int128 v4; // xmm2
  __int128 v5; // xmm0
  __int128 v6; // [rsp+20h] [rbp-19h] BYREF
  const wchar_t *v7; // [rsp+30h] [rbp-9h] BYREF
  __int64 v8; // [rsp+38h] [rbp-1h]
  _OWORD v9[4]; // [rsp+40h] [rbp+7h] BYREF
  __int64 v10; // [rsp+80h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  DWORD2(v6) = 0;
  v1 = (char *)this + 16;
  *(_QWORD *)&v6 = (char *)this + 16;
  v7 = (const wchar_t *)L"a";
  v8 = 1LL;
  JsonBuilder::find<>((char *)this + 16, v9, &v6, &v7);
  if ( !DWORD2(v9[0]) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x161,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)0x80070490LL,
      v6);
  v8 = 3LL;
  v7 = L"ext";
  JsonBuilder::find<>(v1, &v6, v9, &v7);
  if ( !DWORD2(v6) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x164,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)0x80070490LL,
      v6);
  *((_QWORD *)&v9[0] + 1) = 8LL;
  *(_QWORD *)&v9[0] = L"metadata";
  *(_OWORD *)((char *)this + 1096) = *(_OWORD *)JsonBuilder::find<>(v1, &v7, &v6, v9);
  if ( !*((_DWORD *)this + 276) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x167,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)0x80070490LL,
      v6);
  *((_QWORD *)&v9[0] + 1) = 7LL;
  *(_QWORD *)&v9[0] = L"privacy";
  *(_OWORD *)((char *)this + 1112) = *(_OWORD *)JsonBuilder::find<>(v1, &v7, &v6, v9);
  if ( !*((_DWORD *)this + 280) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x16A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)0x80070490LL,
      v6);
  DWORD2(v9[0]) = 0;
  *(_QWORD *)&v9[0] = v1;
  v6 = v9[0];
  v7 = L"data";
  v8 = 4LL;
  JsonBuilder::find<>(v1, v9, &v6, &v7);
  if ( !DWORD2(v9[0]) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x16D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)0x80070490LL,
      v6);
  v3 = v9[0];
  DWORD2(v9[0]) = 0;
  v4 = *(_OWORD *)((char *)this + 1096);
  *(_QWORD *)&v9[0] = v1;
  v5 = v9[0];
  *(_OWORD *)((char *)this + 1128) = v3;
  LOWORD(v10) = 256;
  *(_OWORD *)((char *)this + 1144) = v4;
  *(_DWORD *)((char *)&v10 + 2) = 0;
  *(_OWORD *)((char *)this + 1160) = v5;
  HIWORD(v10) = 0;
  *((_QWORD *)this + 147) = v10;
}
