/*
 * XREFs of ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@@Z
 *     ?OKPushed@CRunDlg@@AEAAHXZ
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z
 */

__int64 __fastcall TelemetryCorrelationVectorServiceProvider::Increment(
        TelemetryCorrelationVectorServiceProvider *this,
        char **a2)
{
  TraceLoggingCorrelationVector *v2; // rdi
  char *v4; // rbx
  __int64 result; // rax
  unsigned __int64 v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = (TraceLoggingCorrelationVector *)*((_QWORD *)this + 6);
  if ( !v2 )
  {
    goto LABEL_4;
  }
  v8 = (char *)CoTaskMemAlloc(0x81uLL);
  v4 = v8;
  if ( !v8 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v8);
LABEL_4:
    *a2 = 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      175LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\TelemetryCorrelationVectorServiceProvider.h",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  v6 = TraceLoggingCorrelationVector::IncrementImpl(v2);
  TraceLoggingCorrelationVector::ToStringImpl(v2, v6, v4);
  result = 0LL;
  *a2 = v4;
  return result;
}
