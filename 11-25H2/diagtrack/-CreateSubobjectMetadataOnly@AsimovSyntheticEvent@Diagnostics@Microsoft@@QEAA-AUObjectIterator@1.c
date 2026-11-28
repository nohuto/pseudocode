/*
 * XREFs of ?CreateSubobjectMetadataOnly@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x18004E590
 * Callers:
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180049F30 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x18004E48C (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x1800CF7E4 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_string@_WU-$char_.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobjectMetadataOnly(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4,
        char a5)
{
  __int64 v5; // rsi
  __int128 v8; // xmm1
  char v9; // al
  __m128i v10; // xmm6
  __int64 v11; // r14
  int v12; // r9d
  char v13; // cl
  __int128 v14; // xmm0
  __int128 v15; // xmm0
  const wchar_t *v17; // rcx
  __int64 v18; // rax
  __int64 v19[2]; // [rsp+40h] [rbp-30h] BYREF
  int v20[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v5 = a1 + 16;
  LODWORD(v19[1]) = 0;
  v19[0] = a1 + 16;
  v8 = *(_OWORD *)v19;
  if ( *(_DWORD *)(a3 + 24) )
  {
    v9 = *(_BYTE *)(a3 + 48);
    v10 = *(__m128i *)a4;
    if ( v9 )
    {
      if ( *(_DWORD *)(a3 + 40) )
      {
        v19[0] = a1 + 16;
        LODWORD(v19[1]) = 0;
        v8 = *(_OWORD *)v19;
      }
      else
      {
        v17 = (const wchar_t *)L"a";
        if ( v9 != 1 )
          v17 = L"m";
        v18 = -1LL;
        v19[0] = (__int64)v17;
        do
          ++v18;
        while ( v17[v18] );
        v19[1] = v18;
        JsonBuilder::AddValue(v5, (int)v20, 0, a3 + 16, (__int64)v19, 255, 0, 0LL);
        v8 = *(_OWORD *)v20;
        *(_OWORD *)(a3 + 32) = *(_OWORD *)v20;
      }
    }
    else
    {
      v11 = _mm_srli_si128(v10, 8).m128i_u64[0];
      if ( !v11 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x110,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\AsimovSyntheticEvent.h",
          a4);
      if ( *(_DWORD *)(a3 + 40) )
      {
        v12 = a3 + 32;
      }
      else
      {
        v19[0] = (__int64)L"f";
        v19[1] = 1LL;
        JsonBuilder::AddValue(a1 + 16, (int)v20, 0, a3 + 16, (__int64)v19, 255, 0, 0LL);
        v12 = a3 + 32;
        *(_OWORD *)(a3 + 32) = *(_OWORD *)v20;
      }
      v19[0] = v10.m128i_i64[0];
      v19[1] = v11;
      JsonBuilder::AddValue(v5, (int)v20, 0, v12, (__int64)v19, 255, 0, 0LL);
      v8 = *(_OWORD *)v20;
    }
  }
  v13 = *(_BYTE *)(a3 + 48);
  *(_BYTE *)(a2 + 48) = a5;
  *(_BYTE *)(a2 + 49) = v13 == 0;
  v19[0] = v5;
  LODWORD(v19[1]) = 0;
  v14 = *(_OWORD *)v19;
  v19[0] = v5;
  *(_OWORD *)a2 = v14;
  LODWORD(v19[1]) = 0;
  v15 = *(_OWORD *)v19;
  *(_OWORD *)(a2 + 16) = v8;
  *(_OWORD *)(a2 + 32) = v15;
  *(_DWORD *)(a2 + 50) = 0;
  *(_WORD *)(a2 + 54) = 0;
  return a2;
}
