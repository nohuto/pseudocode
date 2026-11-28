/*
 * XREFs of ?ParseOptionalBool@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180080758
 * Callers:
 *     ?ParseFromBinary@ETWTriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180080560 (-ParseFromBinary@ETWTriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801AFAC0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseFromBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802D0310 (-ParseFromBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCons.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1800A1894 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::ParseOptionalBool(
        __int64 *a1,
        __m128i *a2,
        _OWORD *a3,
        char a4)
{
  __int64 v5; // r8
  unsigned __int32 v6; // xmm1_4
  int v7; // r11d
  __int64 v8; // rcx
  unsigned int i; // ecx
  unsigned int *v10; // rdx
  _WORD *v11; // r9
  __int64 v12; // r10
  int v14[4]; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_OWORD *)v14 = *a3;
  if ( (__int64 *)a2->m128i_i64[0] != a1 )
    __int2c();
  if ( !*((_DWORD *)a1 + 2) )
    return a4;
  v5 = *a1;
  v6 = _mm_srli_si128(*a2, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a1 + 4LL * v6 + 7) < 0xFEu )
    return a4;
  v7 = *(_DWORD *)(v5 + 4LL * v6 + 8);
  v8 = v6 + ((2 * (*(_DWORD *)(v5 + 4LL * v6 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v8 == v7 )
    return a4;
  for ( i = *(_DWORD *)(v5 + 4 * v8); ; i = *v10 )
  {
    v10 = (unsigned int *)(v5 + 4LL * i);
    if ( *((_BYTE *)v10 + 7) != 0xFD && (v10[1] & 0xFFFFFF) == *(_QWORD *)&v14[2] )
      break;
LABEL_13:
    if ( i == v7 )
      return a4;
  }
  v12 = *(_QWORD *)&v14[2];
  v11 = *(_WORD **)v14;
  while ( v12 )
  {
    if ( *(_WORD *)((char *)v11 + (_QWORD)v10 - *(_QWORD *)v14 + 12) != *v11 )
      goto LABEL_13;
    --v12;
    ++v11;
  }
  if ( !i )
    return a4;
  if ( *((_BYTE *)v10 + 7) != 0xF9 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x528,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v14[0]);
  return JsonImplementType<bool>::GetUnchecked(v5 + 4LL * i);
}
