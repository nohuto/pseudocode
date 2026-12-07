/*
 * XREFs of UdpNlClientCleanupInterface
 * Callers:
 *     <none>
 * Callees:
 *     UdpDereferenceOffloadInterface
 */

void __fastcall UdpNlClientCleanupInterface(__int64 a1)
{
  volatile signed __int64 *v1; // rcx

  v1 = *(volatile signed __int64 **)(*(_QWORD *)(a1 + 8) + 32LL);
  if ( v1 )
  {
    UdpDereferenceOffloadInterface(v1);
  }
}
