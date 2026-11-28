/*
 * XREFs of _lambda_a98c943f72037c6a6fdc0b816fc0182f_::_lambda_invoker_cdecl_ @ 0x180506680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall lambda_a98c943f72037c6a6fdc0b816fc0182f_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        _QWORD *a2,
        PTP_TIMER a3)
{
  void *v3; // rcx

  if ( *((_BYTE *)a2 + 16) )
  {
    v3 = (void *)a2[1];
    if ( v3 )
      TerminateProcess(v3, 0x5B4u);
  }
}
