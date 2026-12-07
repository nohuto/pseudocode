/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___::DoInvoke
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_39dab218442facafdc832f69bfd8c780_::operator()
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___::DoInvoke(__int64 a1)
{
  void *v2; // rcx

  lambda_39dab218442facafdc832f69bfd8c780_::operator()(a1 + 8, *(_QWORD *)(a1 + 32));
  v2 = *(void **)(a1 + 40);
  if ( v2 )
  {
    SetEvent(v2);
  }
}
