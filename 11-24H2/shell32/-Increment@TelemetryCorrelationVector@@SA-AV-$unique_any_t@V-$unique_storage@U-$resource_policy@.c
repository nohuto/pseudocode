/*
 * XREFs of ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x180084468
 * Callers:
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x180227D50 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_180227D50.c)
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x1802B3970 (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 *     RunFileDlg @ 0x1802BC210 (RunFileDlg.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ @ 0x18008462C (-IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ.c)
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x180084708 (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 */

char **__fastcall TelemetryCorrelationVector::Increment(char **a1, TraceLoggingCorrelationVector *a2)
{
  char *v4; // rbx
  unsigned __int64 v6; // rax
  char *v7; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v7 = (char *)CoTaskMemAlloc(0x81uLL);
    v4 = v7;
    if ( v7 )
    {
      v6 = TraceLoggingCorrelationVector::IncrementImpl(a2);
      TraceLoggingCorrelationVector::ToStringImpl(a2, v6, v4);
      *a1 = v4;
      return a1;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v7);
  }
  *a1 = 0LL;
  return a1;
}
