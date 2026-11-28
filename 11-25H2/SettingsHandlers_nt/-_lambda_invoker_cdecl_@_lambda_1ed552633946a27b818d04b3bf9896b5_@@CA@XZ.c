/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CA@XZ @ 0x180277AE0
 * Callers:
 *     <none>
 * Callees:
 *     InitOnceBeginInitialize_0 @ 0x18005EB09 (InitOnceBeginInitialize_0.c)
 *     ??_GCoCreateInstanceAsSystemTelemetry@@UEAAPEAXI@Z @ 0x180277DC0 (--_GCoCreateInstanceAsSystemTelemetry@@UEAAPEAXI@Z.c)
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
      return (unsigned int)CoCreateInstanceAsSystemTelemetry::`scalar deleting destructor'(v2, 0);
  }
  return result;
}
