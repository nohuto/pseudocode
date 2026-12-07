/*
 * XREFs of ??$PolicyCheckError@AEAY0BM@$$CBGAEAY0DC@$$CBGAEAJ@AIAssistanceTelemetry@@SAXAEAY0BM@$$CBGAEAY0DC@$$CBGAEAJ@Z
 * Callers:
 *     ?IsCopilotSupportedOSEdition@AIAssistancePolicy@@YA_NXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?get@?$static_lazy@VAIAssistanceTelemetry@@@details@wil@@QEAAPEAVAIAssistanceTelemetry@@P6AXXZ@Z
 */

int __fastcall AIAssistanceTelemetry::PolicyCheckError<unsigned short const (&)[28],unsigned short const (&)[50],long &>(
        const WCHAR *a1,
        __int64 a2,
        _DWORD *a3)
{
  __int64 *v4; // rax
  __int64 v5; // r9
  _DWORD *v6; // rcx
  const WCHAR *v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  const WCHAR *v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = a2;
  v8 = a1;
  v4 = wil::details::static_lazy<AIAssistanceTelemetry>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_112a6f497407e40ee53cd3a0c551aaad_::_lambda_invoker_cdecl_);
  v6 = (_DWORD *)v4[1];
  if ( *v6 > 5u )
  {
    LODWORD(v9) = *a3;
    v8 = L"Failed reading SLPolicy_WindowsCopilot_Available.";
    v10 = L"IsCopilotSupportedOSEdition";
    LODWORD(v4) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                    (__int64)v6,
                    byte_18088C327,
                    0LL,
                    v5,
                    &v10,
                    &v8,
                    (__int64)&v9);
  }
  return (int)v4;
}
