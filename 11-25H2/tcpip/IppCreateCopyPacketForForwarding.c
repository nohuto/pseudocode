/*
 * XREFs of IppCreateCopyPacketForForwarding @ 0x1400CDB6C
 * Callers:
 *     IppCreateMfeForPacket @ 0x1400CCB60 (IppCreateMfeForPacket.c)
 *     IppForwardMulticastPackets @ 0x1400CCDF4 (IppForwardMulticastPackets.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppParseHeaderIntoPacket @ 0x1400CE218 (IppParseHeaderIntoPacket.c)
 *     IppStrongCopyPacket @ 0x1400CE318 (IppStrongCopyPacket.c)
 */

__int64 __fastcall IppCreateCopyPacketForForwarding(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 result; // rax
  volatile signed __int64 *v7; // rcx

  v3 = IppStrongCopyPacket();
  v5 = v3;
  if ( v3 )
  {
    IppParseHeaderIntoPacket(a2, v3);
    if ( *(char *)(v5 + 184) < 0 )
    {
      v7 = *(volatile signed __int64 **)(v5 + 216);
      if ( *(_DWORD *)v7 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v7);
      }
      else if ( *(_DWORD *)v7 == 1701736521 )
      {
        IppDereferenceNeighbor(v7);
      }
    }
    *(_QWORD *)(v5 + 216) = 0LL;
    result = v5;
    *(_BYTE *)(v5 + 184) &= ~0x80u;
  }
  else
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v4,
        L"deep copy packet for forwarding (IPNG)");
    return 0LL;
  }
  return result;
}
