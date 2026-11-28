/*
 * XREFs of ?ParseFromBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802BF150
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1800A1894 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801C4530 (-ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::MiniTraceProfileDef::ParseFromBinary(__int64 a1, __int64 *a2, __int128 *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  __int128 v8; // xmm2
  __int64 v9; // rax
  __int64 v10; // rcx
  bool result; // al
  _QWORD v12[2]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v13; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v13 = *a3;
  Microsoft::Diagnostics::ITraceProfileDef::ParseFromBinary(a1, a2, &v13);
  v12[0] = L"re";
  v12[1] = 2LL;
  JsonBuilder::find<>(a2, (__int64)&v13, (__int64)a3, (__int64)v12);
  if ( !DWORD2(v13) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x8E,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL,
      v12[0]);
  v6 = *(_QWORD *)v13 + 4LL * DWORD2(v13);
  if ( *(_BYTE *)(v6 + 7) != 0xF9 )
  {
    *(_BYTE *)(a1 + 64) = 0;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x8F,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL,
      v12[0]);
  }
  *(_BYTE *)(a1 + 64) = JsonImplementType<bool>::GetUnchecked(v6);
  *(_QWORD *)&v13 = L"al";
  *((_QWORD *)&v13 + 1) = 2LL;
  v7 = JsonBuilder::find<>(a2, (__int64)v12, (__int64)a3, (__int64)&v13);
  v8 = *(_OWORD *)v7;
  v9 = *(unsigned int *)(v7 + 8);
  if ( !(_DWORD)v9 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x93,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL,
      v12[0]);
  v10 = *(_QWORD *)v8 + 4 * v9;
  if ( *(_BYTE *)(v10 + 7) != 0xF9 )
  {
    *(_BYTE *)(a1 + 65) = 0;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x94,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL,
      v12[0]);
  }
  result = JsonImplementType<bool>::GetUnchecked(v10);
  *(_BYTE *)(a1 + 65) = result;
  return result;
}
