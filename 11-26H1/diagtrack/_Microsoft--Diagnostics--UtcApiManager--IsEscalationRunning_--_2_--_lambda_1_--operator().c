/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning_::_2_::_lambda_1_::operator() @ 0x18027F108
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning_::_2_::_lambda_1___ @ 0x18027E81C (wil--details--lambda_call__Microsoft--Diagnostics--UtcApiManager--IsEscalationRunning_--_2_--_la.c)
 *     ?IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAHPEAU_GUID@@@Z @ 0x18028F590 (-IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENAR_ea_18028F590.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180001EC0 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

void Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning_::_2_::_lambda_1_::operator()()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  int v3; // [rsp+48h] [rbp+10h] BYREF
  __int64 v4; // [rsp+50h] [rbp+18h] BYREF

  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 0x2000LL) )
    {
      v3 = ***(_DWORD ***)(v2 + 8);
      v4 = *(_QWORD *)v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
        v0,
        (__int64)&unk_18040F919,
        v1,
        v2,
        &v4,
        (__int64)&v3);
    }
  }
}
