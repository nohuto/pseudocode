/*
 * XREFs of IpNlpDereferenceCompartment
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment
 *     IppDereferenceNlClient
 */

void __fastcall IpNlpDereferenceCompartment(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 8);
  IppDereferenceNlClient(*(PIO_WORKITEM **)a1);
  IppDereferenceCompartment(v1);
}
