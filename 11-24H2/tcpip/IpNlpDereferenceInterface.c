/*
 * XREFs of IpNlpDereferenceInterface @ 0x1401269A0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNlClient @ 0x140009BB0 (IppDereferenceNlClient.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 */

void __fastcall IpNlpDereferenceInterface(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 24);
  IppDereferenceNlClient(*(PIO_WORKITEM **)a1);
  IppDereferenceInterface(v1);
}
