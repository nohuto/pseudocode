/*
 * XREFs of wistd::__function::__func__lambda_cbaf62729d2d822032acf631d3132aef__void___cdecl(void)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ??$SearchDisabledByPolicy@AEA_NAEAU?$atomic@_N@std@@@StartWindowTelemetry@@SAXAEA_NAEAU?$atomic@_N@std@@@Z
 *     ?IsSearchDisabled@DisableSearchPolicy@@YA_NXZ
 */

char __fastcall wistd::__function::__func__lambda_cbaf62729d2d822032acf631d3132aef__void___cdecl_void__::operator()(
        DisableSearchPolicy *a1)
{
  __int64 v2; // rax

  *(_BYTE *)(*((_QWORD *)a1 + 1) + 1087LL) = DisableSearchPolicy::IsSearchDisabled(a1);
  v2 = *((_QWORD *)a1 + 1);
  if ( !*(_BYTE *)(v2 + 1081) )
  {
    LOBYTE(v2) = *(_BYTE *)(v2 + 1087);
    if ( (_BYTE)v2 )
    {
      LOBYTE(v2) = StartWindowTelemetry::SearchDisabledByPolicy<bool &,std::atomic<bool> &>(
                     (char *)(*((_QWORD *)a1 + 1) + 1081LL),
                     (char *)(*((_QWORD *)a1 + 1) + 1087LL));
    }
  }
  return v2;
}
