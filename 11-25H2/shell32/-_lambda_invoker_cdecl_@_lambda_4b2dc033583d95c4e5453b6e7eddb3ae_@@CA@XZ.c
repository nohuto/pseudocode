/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_4b2dc033583d95c4e5453b6e7eddb3ae_@@CA@XZ @ 0x180514BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x180178AC0 (--_EFileExplorerTelemetry@@UEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

unsigned int _lambda_4b2dc033583d95c4e5453b6e7eddb3ae_::_lambda_invoker_cdecl_(void)
{
  unsigned int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = 0LL;
  fPending = 0;
  result = __std_init_once_begin_initialize(
             &`ShellInfraCriticalFailureProvider::Instance'::`2'::wrapper,
             1u,
             &fPending,
             &Context);
  if ( result )
  {
    if ( !fPending )
      return (unsigned int)FileExplorerTelemetry::`vector deleting destructor'((FileExplorerTelemetry *)Context, 0);
  }
  return result;
}
