/*
 * XREFs of ?LookupProcessKey@UtcJsonEtwReader@@AEAA?AUProcessKey@@W4_TDH_IN_TYPE@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180054DE4
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x180052C00 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016FB94 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@$0.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall UtcJsonEtwReader::LookupProcessKey(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __m128i v5; // xmm0
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 8) = 0LL;
  switch ( a3 )
  {
    case 4:
LABEL_2:
      *(_OWORD *)a2 = *(_OWORD *)(a1 + 360);
      return a2;
    case 15:
      if ( *(_QWORD *)a4 < 0x10uLL )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x778,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          (const char *)a4);
      v5 = *(__m128i *)*(_QWORD *)(a4 + 8);
      *(_QWORD *)(a2 + 8) = v5.m128i_i64[1];
      *(_DWORD *)a2 = _mm_cvtsi128_si32(v5);
      *(_OWORD *)(a1 + 360) = *(_OWORD *)a2;
      break;
    case 20:
    case 8:
      if ( *(_QWORD *)a4 < 4uLL )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x785,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          (const char *)a4);
      *(_DWORD *)a2 = **(_DWORD **)(a4 + 8);
      break;
    case 13:
      goto LABEL_2;
    default:
      return a2;
  }
  return a2;
}
