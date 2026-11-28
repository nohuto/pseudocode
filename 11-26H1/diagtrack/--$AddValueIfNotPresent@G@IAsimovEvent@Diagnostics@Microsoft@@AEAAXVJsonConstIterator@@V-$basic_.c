/*
 * XREFs of ??$AddValueIfNotPresent@G@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x18023A95C
 * Callers:
 *     ?UpdateMetricAppDataPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023B328 (-UpdateMetricAppDataPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180080118 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned short>(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        char *a4)
{
  __m128i v4; // xmm0
  _OWORD *result; // rax
  signed __int64 *v9; // rcx
  __m128i v10; // xmm0
  size_t Size; // [rsp+30h] [rbp-38h]
  __int64 v12; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp-20h]
  __int128 v14; // [rsp+50h] [rbp-18h] BYREF

  v4 = *(__m128i *)a3;
  v12 = *a3;
  v13 = _mm_srli_si128(v4, 8).m128i_u64[0];
  result = JsonBuilder::find<>((__int64 *)(a1 + 16), &v14, a2, (__int64)&v12);
  if ( !*((_DWORD *)result + 2) )
  {
    v10 = *(__m128i *)a3;
    v12 = *a3;
    LODWORD(Size) = 2;
    v13 = _mm_srli_si128(v10, 8).m128i_u64[0];
    return JsonBuilder::AddValue(v9, &v14, 0, a2, (char **)&v12, 0xF6u, Size, a4);
  }
  return result;
}
