/*
 * XREFs of UdpNlClientCleanupInterface @ 0x140124D10
 * Callers:
 *     <none>
 * Callees:
 *     UdpDereferenceOffloadInterface @ 0x140124D34 (UdpDereferenceOffloadInterface.c)
 */

__int64 __fastcall UdpNlClientCleanupInterface(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(result + 32) )
    return UdpDereferenceOffloadInterface();
  return result;
}
