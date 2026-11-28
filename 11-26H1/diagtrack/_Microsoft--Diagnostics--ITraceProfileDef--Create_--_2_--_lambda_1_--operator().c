/*
 * XREFs of _Microsoft::Diagnostics::ITraceProfileDef::Create_::_2_::_lambda_1_::operator() @ 0x1802BEFD4
 * Callers:
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x1800FD84C (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::ITraceProfileDef::Create_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ITraceProfileDef::Create_::_2_::_lambda_1___ @ 0x1801F6018 (wil--details--lambda_call__Microsoft--Diagnostics--ITraceProfileDef--Create_--_2_--_lambda_1___-.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x1800DF2F4 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?initialize@TraceProfileType@Diagnostics@Microsoft@@CAHXZ @ 0x1801EFFC8 (-initialize@TraceProfileType@Diagnostics@Microsoft@@CAHXZ.c)
 *     ?_from_value_loop@TraceProfileType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1802BF2B4 (-_from_value_loop@TraceProfileType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ITraceProfileDef::Create_::_2_::_lambda_1_::operator()(char *a1)
{
  const wchar_t *v2; // rdi
  char v3; // bl
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __m128i v8; // xmm1
  _BYTE v9[24]; // [rsp+30h] [rbp-18h] BYREF
  const wchar_t *v10; // [rsp+58h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1804793B8 > 5 )
  {
    v2 = 0LL;
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 8LL) )
    {
      v3 = *a1;
      Microsoft::Diagnostics::TraceProfileType::initialize();
      LOBYTE(v4) = v3;
      v8 = *(__m128i *)Microsoft::Diagnostics::TraceProfileType::_from_value_loop(v9, v4, 0LL);
      if ( (unsigned __int8)_mm_cvtsi128_si32(v8) )
        v2 = (const wchar_t *)(&`Microsoft::Diagnostics::better_enums::_data_TraceProfileType::_name_array'::`2'::value)[_mm_srli_si128(v8, 8).m128i_u64[0]];
      v10 = v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v5,
        (__int64)&unk_180416F9A,
        v6,
        v7,
        &v10);
    }
  }
}
