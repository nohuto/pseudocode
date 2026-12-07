/*
 * XREFs of IpNlpDereferenceInterface
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface
 *     IppDereferenceNlClient
 */

void __fastcall IpNlpDereferenceInterface(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 24);
  IppDereferenceNlClient(*(PIO_WORKITEM **)a1);
  IppDereferenceInterface(v1);
}
