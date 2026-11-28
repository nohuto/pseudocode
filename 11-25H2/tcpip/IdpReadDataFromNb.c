/*
 * XREFs of IdpReadDataFromNb @ 0x14018FA94
 * Callers:
 *     IPsecParseFwdPktIcmp @ 0x14026C5D0 (IPsecParseFwdPktIcmp.c)
 *     IPsecParseFwdPktTcp @ 0x14026C7DC (IPsecParseFwdPktTcp.c)
 *     IPsecParseFwdPktUdp @ 0x14026C894 (IPsecParseFwdPktUdp.c)
 *     IdpProcessInboundUdpPacket @ 0x140284744 (IdpProcessInboundUdpPacket.c)
 *     IdpProcessOutboundUdpPacket @ 0x1402849E8 (IdpProcessOutboundUdpPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 */

__int64 __fastcall IdpReadDataFromNb(struct _NET_BUFFER *a1, ULONG a2, void *a3, _QWORD *a4)
{
  __int64 v4; // rdi
  PVOID DataBuffer; // rax
  __int64 v9; // rcx
  __int64 v10; // rax

  v4 = 0LL;
  DataBuffer = NdisGetDataBuffer(a1, a2, a3, 1u, 0);
  *a4 = DataBuffer;
  if ( DataBuffer )
  {
    NetioAdvanceNetBuffer(a1, a2);
  }
  else
  {
    v10 = WfpReportSysErrorAsNtStatus(v9, (int)"IdpReadDataFromNb", -1070170110);
    v4 = v10;
    if ( v10 )
      WfpReportError(v10, (int)"IdpReadDataFromNb");
  }
  return v4;
}
