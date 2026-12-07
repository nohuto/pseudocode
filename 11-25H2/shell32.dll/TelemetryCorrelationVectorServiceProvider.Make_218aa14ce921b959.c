/*
 * XREFs of ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ
 *     ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetryCommon@@@Z
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@AEBU_GUID@@@Z
 * Callees:
 *     ??$Make@VTelemetryCorrelationVectorServiceProvider@@V?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@12@$$QEAV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Z
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GTraceLoggingCorrelationVector@@QEAAPEAXI@Z
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z
 *     __security_check_cookie
 */

volatile signed __int32 **__fastcall TelemetryCorrelationVectorServiceProvider::Make(
        volatile signed __int32 **a1,
        IUnknown *a2)
{
  TraceLoggingCorrelationVector *v3; // rax
  TraceLoggingCorrelationVector *v5; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  TelemetryCorrelationVectorServiceProvider::Increment(&pv, a2);
  if ( pv )
  {
    v3 = TraceLoggingCorrelationVector::Extend((const char *)pv);
  }
  else
  {
    v3 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
    {
      v3 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v3);
    }
  }
  v5 = v3;
  Microsoft::WRL::Details::Make<TelemetryCorrelationVectorServiceProvider,wistd::unique_ptr<TraceLoggingCorrelationVector,wistd::default_delete<TraceLoggingCorrelationVector>>>(
    a1,
    (__int64 *)&v5);
  if ( v5 )
  {
    TraceLoggingCorrelationVector::`scalar deleting destructor'(v5);
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  return a1;
}
