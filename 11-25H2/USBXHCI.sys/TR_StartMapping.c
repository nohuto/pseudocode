/*
 * XREFs of TR_StartMapping
 * Callers:
 *     Endpoint_SM_StartMapping
 * Callees:
 *     _guard_dispatch_icall
 *     Bulk_EP_StartMapping
 */

void __fastcall TR_StartMapping(__int64 a1)
{
  void (*v1)(void); // rax

  v1 = *(void (**)(void))(*(_QWORD *)(a1 + 32) + 96LL);
  if ( (char *)v1 == (char *)Bulk_EP_StartMapping )
  {
    Bulk_EP_StartMapping(a1);
  }
  else
  {
    v1();
  }
}
