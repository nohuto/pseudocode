/*
 * XREFs of ?ParseOptionalBool@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800C3180
 * Callers:
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005FAB0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseFromBinary@ETWTriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800C32E0 (-ParseFromBinary@ETWTriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802969E0 (-ParseFromBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCons.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1800C32A4 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::ParseOptionalBool(
        __int64 *a1,
        __m128i *a2,
        __int64 a3,
        char a4)
{
  __int64 v6; // rcx
  unsigned __int32 v7; // xmm1_4
  int v8; // edi
  __int64 v9; // rax
  unsigned int i; // edx
  _WORD *v11; // r9
  __int64 v12; // r11
  __int64 v14; // rcx
  int v15[4]; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_OWORD *)v15 = *(_OWORD *)a3;
  if ( (__int64 *)a2->m128i_i64[0] != a1 )
    __int2c();
  if ( !*((_DWORD *)a1 + 2) )
    return a4;
  v6 = *a1;
  v7 = _mm_srli_si128(*a2, 8).m128i_u32[0];
  if ( *(_BYTE *)(v6 + 4LL * v7 + 7) < 0xFEu )
    return a4;
  v8 = *(_DWORD *)(v6 + 4LL * v7 + 8);
  v9 = v7 + ((2 * (*(_DWORD *)(v6 + 4LL * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v9 == v8 )
    return a4;
  for ( i = *(_DWORD *)(v6 + 4 * v9);
        *(_BYTE *)(v6 + 4LL * i + 7) == 0xFD || (*(_DWORD *)(v6 + 4LL * i + 4) & 0xFFFFFF) != *(_QWORD *)&v15[2];
        i = *(_DWORD *)(v6 + 4LL * i) )
  {
LABEL_12:
    if ( i == v8 )
      return a4;
  }
  v12 = *(_QWORD *)(a3 + 8);
  v11 = *(_WORD **)a3;
  while ( v12 )
  {
    if ( *(_WORD *)((char *)v11 + v6 + 12 + 4LL * i - *(_QWORD *)v15) != *v11 )
      goto LABEL_12;
    --v12;
    ++v11;
  }
  if ( !i )
    return a4;
  v14 = *a1 + 4LL * i;
  if ( *(_BYTE *)(v14 + 7) != 0xF9 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v15[0]);
  return JsonImplementType<bool>::GetUnchecked(v14);
}
