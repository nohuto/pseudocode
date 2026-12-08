/*
 * XREFs of ?IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z
 * Callers:
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 *     CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___::Invoke
 * Callees:
 *     ?get@?$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QEAAPEAVChromeControlsTelemetryImpl@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

char __fastcall ChromeControlsTelemetryImpl::IsEnabled(__int64 a1)
{
  __int64 *v1; // rax
  char v2; // r9
  _DWORD *v3; // rcx

  v1 = wil::details::static_lazy<ChromeControlsTelemetryImpl>::get(
         a1,
         (void (__cdecl *)())_lambda_e67574827254f63e989f24f4081bc649_::_lambda_invoker_cdecl_);
  v2 = 0;
  v3 = (_DWORD *)v1[1];
  if ( v3 && *v3 )
  {
    return tlgKeywordOn((__int64)v3, 0LL) != 0;
  }
  return v2;
}
