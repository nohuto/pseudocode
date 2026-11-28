/*
 * XREFs of UdpInitTimestampQueue @ 0x140123630
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x14007F370 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpInitTimestampQueue(__int64 *a1, __int16 a2)
{
  __int64 Pool2; // rax

  Pool2 = ExAllocatePool2(64LL, 24LL, 1416651861LL);
  if ( !Pool2 )
    return 3221225626LL;
  *(_QWORD *)(Pool2 + 8) = Pool2;
  *(_QWORD *)Pool2 = Pool2;
  *(_WORD *)(Pool2 + 16) = 0;
  *(_WORD *)(Pool2 + 18) = a2;
  *a1 = Pool2;
  return 0LL;
}
