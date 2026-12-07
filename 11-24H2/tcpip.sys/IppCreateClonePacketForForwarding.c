/*
 * XREFs of IppCreateClonePacketForForwarding
 * Callers:
 *     IppForwardMulticastPackets
 * Callees:
 *     IppCreateStrongClonePacket
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppParseHeaderIntoPacket
 *     McTemplateK0z_EtwWriteTransfer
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
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"strong clone packet for forwarding (IPNG)");
    }
    return 0LL;
  }
  return result;
}
