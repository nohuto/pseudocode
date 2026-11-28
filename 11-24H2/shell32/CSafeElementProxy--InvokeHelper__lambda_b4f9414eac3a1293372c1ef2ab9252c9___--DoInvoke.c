/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_b4f9414eac3a1293372c1ef2ab9252c9___::DoInvoke @ 0x18049AF30
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b4f9414eac3a1293372c1ef2ab9252c9_::operator() @ 0x180499A98 (_lambda_b4f9414eac3a1293372c1ef2ab9252c9_--operator().c)
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_b4f9414eac3a1293372c1ef2ab9252c9___::DoInvoke(__int64 a1)
{
  void *v2; // rcx

  lambda_b4f9414eac3a1293372c1ef2ab9252c9_::operator()((HBITMAP *)(a1 + 8), *(_QWORD *)(a1 + 32));
  v2 = *(void **)(a1 + 40);
  if ( v2 )
    SetEvent(v2);
}
