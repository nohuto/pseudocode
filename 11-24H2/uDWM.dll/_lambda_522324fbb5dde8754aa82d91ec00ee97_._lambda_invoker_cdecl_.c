/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_522324fbb5dde8754aa82d91ec00ee97_@@CA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_ETraceLoggingProvider@wil@@MEAAPEAXI@Z
 */

unsigned int _lambda_522324fbb5dde8754aa82d91ec00ee97_::_lambda_invoker_cdecl_(void)
{
  unsigned int result; // eax
  BOOL v1; // [rsp+30h] [rbp+8h] BYREF
  wil::TraceLoggingProvider *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v1 = 0;
  result = InitOnceBeginInitialize(&`WindowFrameLoggingTelemetry::Instance'::`2'::wrapper, 1u, &v1, (LPVOID *)&v2);
  if ( result )
  {
    if ( !v1 )
    {
      return (unsigned int)wil::TraceLoggingProvider::`vector deleting destructor'(v2, 0);
    }
  }
  return result;
}
