/*
 * XREFs of IPsecOffloadFixupOutboundPadLengthForL4Xsum
 * Callers:
 *     IppPreparePacketChecksum
 * Callees:
 *     IPSecGetEspPadLength
 *     IPSecGetMaxPacketLengthFromNBL
 *     IpSecGetSecurityContext
 *     IPSecIsOutboundContextIPsecLsoOffloaded
 */

char __fastcall IPsecOffloadFixupOutboundPadLengthForL4Xsum(__int64 a1)
{
  _DWORD *SecurityContext; // rax
  __int64 v3; // rdx
  int IsOutboundContextIPsecLsoOffloaded; // eax
  unsigned int MaxPacketLengthFromNBL; // eax
  __int64 v6; // r8

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  IsOutboundContextIPsecLsoOffloaded = IPSecIsOutboundContextIPsecLsoOffloaded(
                                         SecurityContext,
                                         v3,
                                         (__int64)SecurityContext);
  if ( !IsOutboundContextIPsecLsoOffloaded && *(_BYTE *)(a1 + 243) )
  {
    MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(a1);
    LOBYTE(IsOutboundContextIPsecLsoOffloaded) = IPSecGetEspPadLength(MaxPacketLengthFromNBL, *(_DWORD *)(v6 + 360));
    *(_BYTE *)(a1 + 241) = IsOutboundContextIPsecLsoOffloaded;
  }
  return IsOutboundContextIPsecLsoOffloaded;
}
