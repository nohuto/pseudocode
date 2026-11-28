/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_dbfc46ae628020ecedff2ee0618cb643_@@CA@XZ @ 0x1800ADC60
 * Callers:
 *     <none>
 * Callees:
 *     ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z @ 0x180014210 (--_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z.c)
 */

unsigned int _lambda_dbfc46ae628020ecedff2ee0618cb643_::_lambda_invoker_cdecl_(void)
{
  unsigned int result; // eax
  BOOL v1; // [rsp+30h] [rbp+8h] BYREF
  DesktopPersonalizationTelemetry *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v1 = 0;
  result = __std_init_once_begin_initialize(
             &`ShellModeSettingsTelemetry::Instance'::`2'::wrapper,
             1u,
             &v1,
             (LPVOID *)&v2);
  if ( result )
  {
    if ( !v1 )
      return (unsigned int)DesktopPersonalizationTelemetry::`vector deleting destructor'(v2, 0);
  }
  return result;
}
