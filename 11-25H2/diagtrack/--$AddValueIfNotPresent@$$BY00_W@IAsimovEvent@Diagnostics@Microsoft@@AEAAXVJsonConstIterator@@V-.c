/*
 * XREFs of ??$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY00$$CB_W@Z @ 0x18018C1E8
 * Callers:
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@1@Z @ 0x1800BD0F8 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180014530 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<wchar_t [1]>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __m128i v3; // xmm0
  size_t v4; // rsi
  _OWORD *result; // rax
  __m128i v8; // xmm0
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v10; // [rsp+38h] [rbp-20h]
  __int128 v11; // [rsp+40h] [rbp-18h] BYREF

  v3 = *(__m128i *)a3;
  v4 = a1 + 16;
  v9 = *a3;
  v10 = _mm_srli_si128(v3, 8).m128i_u64[0];
  result = JsonBuilder::find<>((__int64 *)(a1 + 16), &v11, a2, (__int64)&v9);
  if ( !*((_DWORD *)result + 2) )
  {
    v8 = *(__m128i *)a3;
    v9 = *a3;
    v10 = _mm_srli_si128(v8, 8).m128i_u64[0];
    return JsonImplementType<wchar_t *>::AddValue(&v11, v4, 0, a2, (char **)&v9, (char *)&LocaleName);
  }
  return result;
}
