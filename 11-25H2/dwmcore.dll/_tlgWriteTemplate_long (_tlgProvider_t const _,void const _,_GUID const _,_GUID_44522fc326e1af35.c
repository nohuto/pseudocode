/*
 * XREFs of ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 * Callers:
 *     ?DwmHolographicCompositionAdd_@CompositorTracing@@QEAAXXZ
 *     ?DwmHolographicCompositionRemove_@CompositorTracing@@QEAAXXZ
 *     ?EnterWait@DWM@KST@InputTraceLogging@@SAXXZ
 *     ?ForcePalmRejection@GestureTargeting@InputTraceLogging@@SAXXZ
 *     ?HolographicClientCreated_@CompositorTracing@@QEAAXXZ
 *     ?SignalMMCSSTask@DWM@KST@InputTraceLogging@@SAXXZ
 *     ?SignalReset@DWM@KST@InputTraceLogging@@SAXXZ
 *     ?UpdateExpressions@CExpressionManager@@QEAAX_K0@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        __int64 a1,
        unsigned __int8 *a2)
{
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-38h] BYREF

  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 2u, &v3);
}
