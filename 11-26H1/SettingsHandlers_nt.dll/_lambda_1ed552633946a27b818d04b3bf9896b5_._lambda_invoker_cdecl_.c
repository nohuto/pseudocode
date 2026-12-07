/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCoCreateInstanceAsSystemTelemetry@@UEAAPEAXI@Z
 *     InitOnceBeginInitialize_0
 */

unsigned int _lambda_1ed552633946a27b818d04b3bf9896b5_::_lambda_invoker_cdecl_(void)
{
  unsigned int result; // eax
  BOOL v1; // [rsp+30h] [rbp+8h] BYREF
  CoCreateInstanceAsSystemTelemetry *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v1 = 0;
  result = InitOnceBeginInitialize_0(
             &`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper,
             1u,
             &v1,
             (LPVOID *)&v2);
  if ( result )
  {
    if ( !v1 )
    {
      return (unsigned int)CoCreateInstanceAsSystemTelemetry::`scalar deleting destructor'(v2, 0);
    }
  }
  return result;
}
