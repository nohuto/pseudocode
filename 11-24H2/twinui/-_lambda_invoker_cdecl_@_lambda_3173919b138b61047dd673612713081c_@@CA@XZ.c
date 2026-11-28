/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_3173919b138b61047dd673612713081c_@@CA@XZ @ 0x18024D590
 * Callers:
 *     <none>
 * Callees:
 *     ??_ENearbyShareUXTraceLogging@@UEAAPEAXI@Z @ 0x18011BE70 (--_ENearbyShareUXTraceLogging@@UEAAPEAXI@Z.c)
 */

unsigned int _lambda_3173919b138b61047dd673612713081c_::_lambda_invoker_cdecl_(void)
{
  unsigned int result; // eax
  BOOL v1; // [rsp+30h] [rbp+8h] BYREF
  NearbyShareUXTraceLogging *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v1 = 0;
  result = __std_init_once_begin_initialize(
             &`KeyboardOcclusionMitigationTelemetry::Instance'::`2'::wrapper,
             1u,
             &v1,
             (LPVOID *)&v2);
  if ( result )
  {
    if ( !v1 )
      return (unsigned int)NearbyShareUXTraceLogging::`vector deleting destructor'(v2, 0);
  }
  return result;
}
