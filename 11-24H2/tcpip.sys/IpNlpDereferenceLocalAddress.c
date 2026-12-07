/*
 * XREFs of IpNlpDereferenceLocalAddress
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppDereferenceNlClient
 */

void __fastcall IpNlpDereferenceLocalAddress(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 24);
  IppDereferenceNlClient(*(PIO_WORKITEM **)a1);
  IppDereferenceLocalAddress(v1);
}
