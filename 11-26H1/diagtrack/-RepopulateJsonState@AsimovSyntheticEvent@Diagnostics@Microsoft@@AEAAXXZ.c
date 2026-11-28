/*
 * XREFs of ?RepopulateJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007EBF0
 * Callers:
 *     ?ParseFromBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180152BF0 (-ParseFromBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180080118 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::RepopulateJsonState(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // [rsp+20h] [rbp-19h] BYREF
  const wchar_t *v10; // [rsp+30h] [rbp-9h] BYREF
  __int64 v11; // [rsp+38h] [rbp-1h]
  _OWORD v12[3]; // [rsp+40h] [rbp+7h] BYREF
  __int128 v13; // [rsp+70h] [rbp+37h]
  __int64 v14; // [rsp+80h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  DWORD2(v9) = 0;
  v10 = (const wchar_t *)L"a";
  v11 = 1LL;
  *(_QWORD *)&v9 = (char *)this + 16;
  JsonBuilder::find<>((char *)this + 16, v12, &v9, &v10);
  if ( !DWORD2(v12[0]) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x161,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)0x80070490LL,
      v9);
  v11 = 3LL;
  v10 = L"ext";
  JsonBuilder::find<>(v2, &v9, v12, &v10);
  if ( !DWORD2(v9) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x164,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)0x80070490LL,
      v9);
  *((_QWORD *)&v12[0] + 1) = 8LL;
  *(_QWORD *)&v12[0] = L"metadata";
  *(_OWORD *)((char *)this + 1096) = *(_OWORD *)JsonBuilder::find<>(v3, &v10, &v9, v12);
  if ( !*((_DWORD *)this + 276) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x167,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)0x80070490LL,
      v9);
  *((_QWORD *)&v12[0] + 1) = 7LL;
  *(_QWORD *)&v12[0] = L"privacy";
  *(_OWORD *)((char *)this + 1112) = *(_OWORD *)JsonBuilder::find<>(v4, &v10, &v9, v12);
  if ( !*((_DWORD *)this + 280) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x16A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)0x80070490LL,
      v9);
  *(_QWORD *)&v12[0] = v5;
  DWORD2(v12[0]) = 0;
  v9 = v12[0];
  v10 = L"data";
  v11 = 4LL;
  JsonBuilder::find<>(v5, v12, &v9, &v10);
  if ( !DWORD2(v12[0]) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x16D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)0x80070490LL,
      v9);
  v7 = *(_OWORD *)((char *)this + 1096);
  HIDWORD(v13) = HIDWORD(v12[0]);
  *(_QWORD *)&v13 = v6;
  *(_OWORD *)((char *)this + 1128) = v12[0];
  DWORD2(v13) = 0;
  v8 = v13;
  LOWORD(v14) = 256;
  *(_OWORD *)((char *)this + 1144) = v7;
  *(_DWORD *)((char *)&v14 + 2) = 0;
  *(_OWORD *)((char *)this + 1160) = v8;
  HIWORD(v14) = 0;
  *((_QWORD *)this + 147) = v14;
}
