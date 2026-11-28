/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::DoInvoke @ 0x1803ACB60
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d64d5e6a18ed7a1216b0efbe524ddaa3_::operator() @ 0x1803AC8E8 (_lambda_d64d5e6a18ed7a1216b0efbe524ddaa3_--operator().c)
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::DoInvoke(__int64 a1)
{
  void *v2; // rcx

  lambda_d64d5e6a18ed7a1216b0efbe524ddaa3_::operator()((PermissionsProvider **)(a1 + 8), *(_QWORD *)(a1 + 16));
  v2 = *(void **)(a1 + 24);
  if ( v2 )
    SetEvent(v2);
}
