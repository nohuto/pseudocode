/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___::DoInvoke @ 0x1804A6770
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_31bc95b0a96cfb88bf21bd5e871948eb_::operator() @ 0x1804A52D8 (_lambda_31bc95b0a96cfb88bf21bd5e871948eb_--operator().c)
 */

int __fastcall CSafeElementProxy::InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___::DoInvoke(__int64 a1)
{
  int result; // eax
  void *v3; // rcx

  result = lambda_31bc95b0a96cfb88bf21bd5e871948eb_::operator()((unsigned int *)(a1 + 8), *(_QWORD *)(a1 + 120));
  v3 = *(void **)(a1 + 128);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
