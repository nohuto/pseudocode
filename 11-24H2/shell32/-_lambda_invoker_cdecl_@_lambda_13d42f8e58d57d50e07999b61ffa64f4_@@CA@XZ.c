/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_13d42f8e58d57d50e07999b61ffa64f4_@@CA@XZ @ 0x18034B7E0
 * Callers:
 *     <none>
 * Callees:
 *     ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z @ 0x180180650 (--_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

unsigned int _lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_(void)
{
  unsigned int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = 0LL;
  fPending = 0;
  result = __std_init_once_begin_initialize(
             &`DesktopWallpaperTelemetry::Instance'::`2'::wrapper,
             1u,
             &fPending,
             &Context);
  if ( result )
  {
    if ( !fPending )
      return (unsigned int)DesktopPersonalizationTelemetry::`vector deleting destructor'(
                             (DesktopPersonalizationTelemetry *)Context,
                             0);
  }
  return result;
}
