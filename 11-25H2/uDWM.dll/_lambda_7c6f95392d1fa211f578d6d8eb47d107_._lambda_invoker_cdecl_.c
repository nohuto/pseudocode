/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_7c6f95392d1fa211f578d6d8eb47d107_@@CA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_ETraceLoggingProvider@wil@@MEAAPEAXI@Z
 *     InitOnceBeginInitialize_0
 */

unsigned int _lambda_7c6f95392d1fa211f578d6d8eb47d107_::_lambda_invoker_cdecl_(void)
{
  unsigned int result; // eax
  BOOL v1; // [rsp+30h] [rbp+8h] BYREF
  wil::TraceLoggingProvider *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v1 = 0;
  result = InitOnceBeginInitialize_0(
             &`ScalingCompatTelemetry::CScalingCompatTelemetry::Instance'::`2'::wrapper,
             1u,
             &v1,
             (LPVOID *)&v2);
  if ( result )
  {
    if ( !v1 )
    {
      return (unsigned int)wil::TraceLoggingProvider::`vector deleting destructor'(v2, 0);
    }
  }
  return result;
}
