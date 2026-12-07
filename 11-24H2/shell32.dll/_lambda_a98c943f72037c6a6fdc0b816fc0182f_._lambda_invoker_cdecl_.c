/*
 * XREFs of _lambda_a98c943f72037c6a6fdc0b816fc0182f_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall lambda_a98c943f72037c6a6fdc0b816fc0182f_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE Instance,
        _QWORD *Context,
        PTP_TIMER Timer)
{
  void *v3; // rcx

  if ( *((_BYTE *)Context + 16) )
  {
    v3 = (void *)Context[1];
    if ( v3 )
    {
      TerminateProcess(v3, 0x5B4u);
    }
  }
}
