/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_e3d7c0f3e58ed6a2238738cafc1fdad8_@@CA@XZ @ 0x18021A7A0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GImmersiveColorTelemetry@@UEAAPEAXI@Z @ 0x180014190 (--_GImmersiveColorTelemetry@@UEAAPEAXI@Z.c)
 */

unsigned int _lambda_e3d7c0f3e58ed6a2238738cafc1fdad8_::_lambda_invoker_cdecl_(void)
{
  unsigned int result; // eax
  BOOL v1; // [rsp+30h] [rbp+8h] BYREF
  ImmersiveColorTelemetry *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v1 = 0;
  result = __std_init_once_begin_initialize(
             &`SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Instance'::`2'::wrapper,
             1u,
             &v1,
             (LPVOID *)&v2);
  if ( result )
  {
    if ( !v1 )
      return (unsigned int)ImmersiveColorTelemetry::`scalar deleting destructor'(v2, 0);
  }
  return result;
}
