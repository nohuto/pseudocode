/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_4be4737641146cd16eada94a96a21f38_@@CA@XZ @ 0x180397730
 * Callers:
 *     <none>
 * Callees:
 *     ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x180120D00 (--_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z.c)
 */

unsigned int _lambda_4be4737641146cd16eada94a96a21f38_::_lambda_invoker_cdecl_(void)
{
  unsigned int result; // eax
  BOOL v1; // [rsp+30h] [rbp+8h] BYREF
  TouchPadGestureTelemetryImpl *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v1 = 0;
  result = __std_init_once_begin_initialize(
             &`DisplayPickerHelperTelemetry::Instance'::`2'::wrapper,
             1u,
             &v1,
             (LPVOID *)&v2);
  if ( result )
  {
    if ( !v1 )
      return (unsigned int)TouchPadGestureTelemetryImpl::`vector deleting destructor'(v2, 0);
  }
  return result;
}
