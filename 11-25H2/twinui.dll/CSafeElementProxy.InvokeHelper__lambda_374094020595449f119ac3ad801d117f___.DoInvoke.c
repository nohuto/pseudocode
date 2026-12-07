/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_374094020595449f119ac3ad801d117f___::DoInvoke
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_374094020595449f119ac3ad801d117f_::operator()
 */

unsigned int __fastcall CSafeElementProxy::InvokeHelper__lambda_374094020595449f119ac3ad801d117f___::DoInvoke(
        __int64 a1)
{
  unsigned int result; // eax
  void *v3; // rcx

  result = (unsigned int)lambda_374094020595449f119ac3ad801d117f_::operator()(a1, *(_QWORD *)(a1 + 16));
  v3 = *(void **)(a1 + 24);
  if ( v3 )
  {
    return SetEvent(v3);
  }
  return result;
}
