/*
 * XREFs of EQoSHkeDereferenceBindingContext @ 0x140172C78
 * Callers:
 *     EQoSHkeDeregister @ 0x140257F68 (EQoSHkeDeregister.c)
 *     EQoSHkeRegister @ 0x140258008 (EQoSHkeRegister.c)
 * Callees:
 *     <none>
 */

void EQoSHkeDereferenceBindingContext()
{
  __int64 v0; // rcx

  v0 = EQoSHkeBindingContext;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)EQoSHkeBindingContext, 0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(v0 + 24));
}
