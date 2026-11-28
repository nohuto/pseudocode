/*
 * XREFs of _Microsoft::Diagnostics::TelemetryAssert::CollectDump_::_3_::_lambda_1_::operator() @ 0x1802E79D4
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::TelemetryAssert::CollectDump_::_3_::_lambda_1__void_long_::_Do_call @ 0x1802E7FE0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--TelemetryAssert--CollectDump_--_3_ea_1802E7FE0.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000D50C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTem.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 */

void Microsoft::Diagnostics::TelemetryAssert::CollectDump_::_3_::_lambda_1_::operator()()
{
  __int16 v0; // dx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 *v4; // r10
  wchar_t *v5; // [rsp+40h] [rbp-18h] BYREF
  __int16 v6; // [rsp+48h] [rbp-10h]
  int v7; // [rsp+70h] [rbp+18h] BYREF
  __int64 v8; // [rsp+78h] [rbp+20h] BYREF

  if ( (unsigned int)dword_180466348 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_180466348, 4LL) )
    {
      v8 = *v4;
      v5 = Microsoft::Diagnostics::TelemetryAssert::k_assertScenarioStableId;
      v6 = v0 + 28;
      v7 = v3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
        v1,
        (__int64)&unk_18040F90C,
        v2,
        v3,
        (__int64 *)&v5,
        &v8,
        (__int64)&v7);
    }
  }
}
