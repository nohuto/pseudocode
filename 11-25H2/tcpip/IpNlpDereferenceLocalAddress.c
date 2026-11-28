/*
 * XREFs of IpNlpDereferenceLocalAddress @ 0x1400F8660
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNlClient @ 0x140009BB0 (IppDereferenceNlClient.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IpNlpDereferenceLocalAddress(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 24);
  IppDereferenceNlClient(*(PIO_WORKITEM **)a1);
  return IppDereferenceLocalAddress(v1);
}
