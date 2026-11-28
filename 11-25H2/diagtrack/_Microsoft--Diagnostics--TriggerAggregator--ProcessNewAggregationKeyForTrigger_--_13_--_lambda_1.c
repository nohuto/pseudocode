/*
 * XREFs of _Microsoft::Diagnostics::TriggerAggregator::ProcessNewAggregationKeyForTrigger_::_13_::_lambda_1_::operator() @ 0x1802CF0AC
 * Callers:
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800ADA64 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::TriggerAggregator::ProcessNewAggregationKeyForTrigger_::_13_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::TriggerAggregator::ProcessNewAggregationKeyForTrigger_::_13_::_lambda_1___ @ 0x180190038 (wil--details--lambda_call__Microsoft--Diagnostics--TriggerAggregator--ProcessNewAggregationKeyFo.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180008F70 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1802D277C (-_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 */

void Microsoft::Diagnostics::TriggerAggregator::ProcessNewAggregationKeyForTrigger_::_13_::_lambda_1_::operator()()
{
  __int64 *v0; // r9
  __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  const wchar_t *v6; // [rsp+50h] [rbp+18h] BYREF

  if ( (unsigned int)dword_1804643B0 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804643B0, 1LL) )
    {
      v1 = *v0;
      v5 = *(_QWORD *)v0[1];
      v6 = (const wchar_t *)Microsoft::Diagnostics::EventAggregationMode::_to_string((Microsoft::Diagnostics::EventAggregationMode *)(*(_QWORD *)(*(_QWORD *)v1 + 832LL) + 24LL));
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
        v2,
        (__int64)&unk_18040BCB0,
        v3,
        v4,
        &v6,
        (__int64)&v5);
    }
  }
}
