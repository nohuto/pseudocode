/*
 * XREFs of IpNlpDereferenceCompartment @ 0x14008E130
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNlClient @ 0x140009BB0 (IppDereferenceNlClient.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 */

__int64 __fastcall IpNlpDereferenceCompartment(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 8);
  IppDereferenceNlClient(*(PIO_WORKITEM **)a1);
  return IppDereferenceCompartment(v1);
}
