/*
 * XREFs of ??$NuiAudioTrace@AEAY0CAA@D@NUIAudioTracing@@SAXAEAY0CAA@D@Z
 * Callers:
 *     ?DumpTraceWin32@@YAXPEBD00H@Z
 * Callees:
 *     ?get@?$static_lazy@VNUIAudioTracing@@@details@wil@@QEAAPEAVNUIAudioTracing@@P6AXXZ@Z
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 *     ?NuiAudioTrace_@NUIAudioTracing@@QEAAXPEBD@Z
 */

void __fastcall NUIAudioTracing::NuiAudioTrace<char (&)[512]>(char *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rcx
  const CHAR *v4; // rcx

  v2 = wil::details::static_lazy<NUIAudioTracing>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_904e72f60f56877f633fc2ab0ce9f5f8_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v2, 0, 0LL) )
  {
    wil::details::static_lazy<NUIAudioTracing>::get(
      v3,
      (void (__cdecl *)())_lambda_904e72f60f56877f633fc2ab0ce9f5f8_::_lambda_invoker_cdecl_);
    NUIAudioTracing::NuiAudioTrace_(v4, a1);
  }
}
