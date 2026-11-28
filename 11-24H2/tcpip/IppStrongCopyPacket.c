/*
 * XREFs of IppStrongCopyPacket @ 0x1400D13F8
 * Callers:
 *     IppCreateCopyPacketForForwarding @ 0x1400D0C4C (IppCreateCopyPacketForForwarding.c)
 *     IpGetSessionInformationCopy @ 0x1400D13C8 (IpGetSessionInformationCopy.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFreePacket @ 0x140006770 (IppFreePacket.c)
 *     IppCopyPacket @ 0x14001E270 (IppCopyPacket.c)
 *     IppCopyNetBufferListInfo @ 0x1400D14E8 (IppCopyNetBufferListInfo.c)
 *     IppCopySendState @ 0x1400D1574 (IppCopySendState.c)
 *     IppCleanupSendState @ 0x1400E4500 (IppCleanupSendState.c)
 */

_QWORD *__fastcall IppStrongCopyPacket(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // rdi
  __int64 v4; // r8
  _QWORD *result; // rax
  _OWORD *v6; // rax
  _QWORD *v7; // rbx

  v1 = *(_QWORD *)(a1 + 8);
  v3 = NetioAllocateAndReferenceVacantNetBufferList(v1, 0LL, 0LL, 0LL, 1, 0);
  if ( !v3 )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v4,
        L"NBL for strong packet copy (IPNG)");
    return 0LL;
  }
  v6 = IppCopyPacket(a1);
  v7 = v6;
  if ( !v6 )
  {
    NetioDereferenceNetBufferList(v3, 0LL);
    return 0LL;
  }
  if ( (int)IppCopySendState(a1, v6) < 0 )
  {
    NetioDereferenceNetBufferList(v3, 0LL);
    IppCleanupSendState(v7);
    IppFreePacket(v7);
    return 0LL;
  }
  IppCopyNetBufferListInfo(v3, v1);
  result = v7;
  v7[1] = v3;
  return result;
}
