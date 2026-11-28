/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_dc643ab10e01a834bb6f58bc63a3ee6c_@@CA@XZ @ 0x1801F6650
 * Callers:
 *     <none>
 * Callees:
 *     ??_ENearbyShareUXTraceLogging@@UEAAPEAXI@Z @ 0x18011BB90 (--_ENearbyShareUXTraceLogging@@UEAAPEAXI@Z.c)
 */

unsigned int _lambda_dc643ab10e01a834bb6f58bc63a3ee6c_::_lambda_invoker_cdecl_(void)
{
  unsigned int result; // eax
  BOOL v1; // [rsp+30h] [rbp+8h] BYREF
  NearbyShareUXTraceLogging *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v1 = 0;
  result = __std_init_once_begin_initialize(
             &`NearbyShareUXTraceLogging::Instance'::`2'::wrapper,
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
