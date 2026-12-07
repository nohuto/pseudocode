/*
 * XREFs of ?PreloadRegKeyChangedEvent@InputTraceLoggingTelemetry@@SAXPEBG00@Z
 * Callers:
 *     ?WriteKeyboardToRegistry@InstallLayoutOrTipPrivateHelpers@@SAXPEAUInputContainer@@KAEAVCInputDllRegKey@@1@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@44@Z
 *     ?get@?$static_lazy@VInputTraceLoggingTelemetry@@@details@wil@@QEAAPEAVInputTraceLoggingTelemetry@@P6AXXZ@Z
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 *     ?Provider@InputTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLoggingTelemetry::PreloadRegKeyChangedEvent(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 *v5; // rax
  __int64 v6; // r8
  __int64 v7; // rcx
  const struct _tlgProvider_t *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  const WCHAR *v12; // [rsp+40h] [rbp-18h] BYREF
  __int64 v13; // [rsp+48h] [rbp-10h] BYREF
  const WCHAR *v14; // [rsp+68h] [rbp+10h] BYREF
  const WCHAR *v15; // [rsp+78h] [rbp+20h] BYREF

  v14 = a2;
  v5 = wil::details::static_lazy<InputTraceLoggingTelemetry>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_dfda98d6fe16770407f231f3eaeabe31_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v5, 0, v6) )
  {
    v8 = InputTraceLogging::Provider(v7);
    if ( *(_DWORD *)v8 > 4u )
    {
      if ( tlgKeywordOn((__int64)v8, 0x200000000004LL) )
      {
        v14 = a3;
        v15 = &LocaleName;
        v12 = a1;
        v13 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
          v9,
          byte_18035A5E2,
          v10,
          v11,
          (__int64)&v13,
          &v12,
          &v15,
          &v14);
      }
    }
  }
}
