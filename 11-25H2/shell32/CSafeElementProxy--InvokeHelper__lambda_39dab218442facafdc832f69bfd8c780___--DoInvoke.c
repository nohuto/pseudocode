/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___::DoInvoke @ 0x1804A67B0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_39dab218442facafdc832f69bfd8c780_::operator() @ 0x1804A5454 (_lambda_39dab218442facafdc832f69bfd8c780_--operator().c)
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___::DoInvoke(__int64 a1)
{
  void *v2; // rcx

  lambda_39dab218442facafdc832f69bfd8c780_::operator()((HBITMAP *)(a1 + 8), *(_QWORD *)(a1 + 32));
  v2 = *(void **)(a1 + 40);
  if ( v2 )
    SetEvent(v2);
}
