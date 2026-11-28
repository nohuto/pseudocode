/*
 * XREFs of IppCreateClonePacketForForwarding @ 0x140184A50
 * Callers:
 *     IppForwardMulticastPackets @ 0x1400CFED4 (IppForwardMulticastPackets.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppCreateStrongClonePacket @ 0x14001DFF0 (IppCreateStrongClonePacket.c)
 *     IppParseHeaderIntoPacket @ 0x1400D12F8 (IppParseHeaderIntoPacket.c)
 */

char *__fastcall IppCreateClonePacketForForwarding(__int64 a1, int *a2)
{
  char *StrongClonePacket; // rax
  __int64 v4; // r8
  char *v5; // rbx
  char *result; // rax
  volatile signed __int64 *v7; // rcx

  StrongClonePacket = (char *)IppCreateStrongClonePacket(a1);
  v5 = StrongClonePacket;
  if ( StrongClonePacket )
  {
    IppParseHeaderIntoPacket(a2, StrongClonePacket);
    if ( v5[184] < 0 )
    {
      v7 = (volatile signed __int64 *)*((_QWORD *)v5 + 27);
      if ( *(_DWORD *)v7 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v7);
      }
      else if ( *(_DWORD *)v7 == 1701736521 )
      {
        IppDereferenceNeighbor(v7);
      }
    }
    *((_QWORD *)v5 + 27) = 0LL;
    result = v5;
    v5[184] &= ~0x80u;
  }
  else
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v4,
        L"strong clone packet for forwarding (IPNG)");
    return 0LL;
  }
  return result;
}
