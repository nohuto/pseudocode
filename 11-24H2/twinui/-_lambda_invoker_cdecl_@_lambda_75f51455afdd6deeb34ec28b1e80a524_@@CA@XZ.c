/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_75f51455afdd6deeb34ec28b1e80a524_@@CA@XZ @ 0x180263C90
 * Callers:
 *     <none>
 * Callees:
 *     ??_GSettingsAppLogging@@UEAAPEAXI@Z @ 0x18011BDF0 (--_GSettingsAppLogging@@UEAAPEAXI@Z.c)
 */

unsigned int _lambda_75f51455afdd6deeb34ec28b1e80a524_::_lambda_invoker_cdecl_(void)
{
  unsigned int result; // eax
  BOOL v1; // [rsp+30h] [rbp+8h] BYREF
  SettingsAppLogging *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v1 = 0;
  result = __std_init_once_begin_initialize(
             &`Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::Instance'::`2'::wrapper,
             1u,
             &v1,
             (LPVOID *)&v2);
  if ( result )
  {
    if ( !v1 )
      return (unsigned int)SettingsAppLogging::`scalar deleting destructor'(v2, 0);
  }
  return result;
}
