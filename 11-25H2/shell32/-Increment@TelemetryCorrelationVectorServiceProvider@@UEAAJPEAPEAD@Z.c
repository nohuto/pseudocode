/*
 * XREFs of ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x180029620
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180028A5C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@@Z @ 0x180029580 (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x1801A94E0 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ @ 0x1800296E4 (-IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ.c)
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1800297C0 (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TelemetryCorrelationVectorServiceProvider::Increment(
        TelemetryCorrelationVectorServiceProvider *this,
        char **a2)
{
  TraceLoggingCorrelationVector *v2; // rdi
  char *v4; // rbx
  __int64 result; // rax
  unsigned __int64 v6; // rax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = (TraceLoggingCorrelationVector *)*((_QWORD *)this + 6);
  if ( !v2 )
    goto LABEL_4;
  v9 = (char *)CoTaskMemAlloc(0x81uLL);
  v4 = v9;
  if ( !v9 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v9);
LABEL_4:
    *a2 = 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAF,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\TelemetryCorrelationVectorServiceProvider.h",
      (const char *)0x8007000ELL,
      v7);
    return 2147942414LL;
  }
  v6 = TraceLoggingCorrelationVector::IncrementImpl(v2);
  TraceLoggingCorrelationVector::ToStringImpl(v2, v6, v4);
  result = 0LL;
  *a2 = v4;
  return result;
}
