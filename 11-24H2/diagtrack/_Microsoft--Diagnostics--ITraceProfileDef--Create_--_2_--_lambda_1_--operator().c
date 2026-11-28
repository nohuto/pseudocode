/*
 * XREFs of _Microsoft::Diagnostics::ITraceProfileDef::Create_::_2_::_lambda_1_::operator() @ 0x180285580
 * Callers:
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x1801555C0 (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::ITraceProfileDef::Create_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ITraceProfileDef::Create_::_2_::_lambda_1___ @ 0x180190060 (wil--details--lambda_call__Microsoft--Diagnostics--ITraceProfileDef--Create_--_2_--_lambda_1___-.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x18014DF50 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?initialize@TraceProfileType@Diagnostics@Microsoft@@CAHXZ @ 0x180198A10 (-initialize@TraceProfileType@Diagnostics@Microsoft@@CAHXZ.c)
 *     ?_from_value_loop@TraceProfileType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18028596C (-_from_value_loop@TraceProfileType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ITraceProfileDef::Create_::_2_::_lambda_1_::operator()(char *a1)
{
  char v2; // bl
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __m128i v6; // xmm1
  __m128i v7; // [rsp+30h] [rbp-28h]
  _BYTE v8[24]; // [rsp+40h] [rbp-18h] BYREF
  const wchar_t *v9; // [rsp+68h] [rbp+10h] BYREF

  if ( (unsigned int)dword_180466348 > 5 && tlgKeywordOn((__int64)&dword_180466348, 8LL) )
  {
    v2 = *a1;
    Microsoft::Diagnostics::TraceProfileType::initialize();
    LOBYTE(v3) = v2;
    v6 = *(__m128i *)Microsoft::Diagnostics::TraceProfileType::_from_value_loop(v8, v3, 0LL);
    if ( (unsigned __int8)_mm_cvtsi128_si32(v6) )
    {
      v7.m128i_i8[0] = 1;
      v7.m128i_i64[1] = (__int64)(&`Microsoft::Diagnostics::better_enums::_data_TraceProfileType::_name_array'::`2'::value)[_mm_srli_si128(v6, 8).m128i_u64[0]];
    }
    else
    {
      v7.m128i_i64[1] = 0LL;
      v7.m128i_i8[0] = 0;
    }
    v9 = (const wchar_t *)(_mm_srli_si128(v7, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v7) != 0));
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (__int64)v9,
      byte_180405F11,
      v4,
      v5,
      &v9);
  }
}
