/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_374094020595449f119ac3ad801d117f___::DoInvoke @ 0x180309D90
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_374094020595449f119ac3ad801d117f_::operator() @ 0x180309708 (_lambda_374094020595449f119ac3ad801d117f_--operator().c)
 */

unsigned int __fastcall CSafeElementProxy::InvokeHelper__lambda_374094020595449f119ac3ad801d117f___::DoInvoke(
        __int64 *a1)
{
  unsigned int result; // eax
  void *v3; // rcx

  result = (unsigned int)lambda_374094020595449f119ac3ad801d117f_::operator()((DirectUI::Element *)a1, a1[2]);
  v3 = (void *)a1[3];
  if ( v3 )
    return SetEvent(v3);
  return result;
}
