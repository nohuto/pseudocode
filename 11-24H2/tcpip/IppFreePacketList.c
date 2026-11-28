/*
 * XREFs of IppFreePacketList @ 0x140008110
 * Callers:
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 * Callees:
 *     IppFreePacket @ 0x140006770 (IppFreePacket.c)
 */

void __fastcall IppFreePacketList(_QWORD *a1)
{
  _QWORD *v1; // rbx

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v1 = (_QWORD *)*v1;
      IppFreePacket(a1);
      a1 = v1;
    }
    while ( v1 );
  }
}
