/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_ff2b7efcee3dc2169785951713126157___::DoInvoke @ 0x18030B030
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_ff2b7efcee3dc2169785951713126157_::operator() @ 0x18030A9A4 (_lambda_ff2b7efcee3dc2169785951713126157_--operator().c)
 */

unsigned int __fastcall CSafeElementProxy::InvokeHelper__lambda_ff2b7efcee3dc2169785951713126157___::DoInvoke(
        __int64 a1)
{
  unsigned int result; // eax
  void *v3; // rcx

  result = (unsigned int)lambda_ff2b7efcee3dc2169785951713126157_::operator()((_DWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
  v3 = *(void **)(a1 + 24);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
