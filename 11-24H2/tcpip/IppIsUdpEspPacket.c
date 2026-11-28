/*
 * XREFs of IppIsUdpEspPacket @ 0x140060F10
 * Callers:
 *     Icmpv4pHandleError @ 0x14005F2D0 (Icmpv4pHandleError.c)
 *     IppFindNlClient @ 0x140060E14 (IppFindNlClient.c)
 *     IppFindNlExtensionHeaderClient @ 0x140060EA0 (IppFindNlExtensionHeaderClient.c)
 *     WfpIsNextHeaderIPsec @ 0x1400EA814 (WfpIsNextHeaderIPsec.c)
 *     IPsecIsUdpEspPacket @ 0x140188D30 (IPsecIsUdpEspPacket.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

char __fastcall IppIsUdpEspPacket(PNET_BUFFER NetBuffer)
{
  NDIS_STATUS v1; // esi
  _WORD *DataBuffer; // rax
  char result; // al
  _WORD *v5; // r15
  unsigned __int16 v6; // cx
  ULONG v7; // edx
  ULONG DataLength; // ecx
  unsigned int v9; // ebp
  ULONG v10; // edx
  ULONG v11; // r14d
  _DWORD *v12; // rax
  ULONG CurrentMdlOffset; // ecx
  _DWORD *v14; // rbp
  _BYTE Storage[8]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v16[8]; // [rsp+38h] [rbp-30h] BYREF

  v1 = 0;
  DataBuffer = NdisGetDataBuffer(NetBuffer, 8u, 0LL, 1u, 0);
  if ( DataBuffer && DataBuffer[1] != 0x9411 )
    return 0;
  if ( NetBuffer->DataLength < 8 )
    return 0;
  v5 = NdisGetDataBuffer(NetBuffer, 8u, Storage, 1u, 0);
  v6 = __ROR2__(v5[2], 8);
  if ( v6 < 8u )
    return 0;
  v7 = v6;
  DataLength = NetBuffer->DataLength;
  if ( v7 > DataLength )
    return 0;
  v9 = v7 - 8;
  v10 = NetBuffer->CurrentMdlOffset + 8;
  if ( v10 >= *(_DWORD *)(NetBuffer->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(NetBuffer, 8u, 0, 0LL);
  }
  else
  {
    NetBuffer->DataOffset += 8;
    NetBuffer->DataLength = DataLength - 8;
    NetBuffer->CurrentMdlOffset = v10;
  }
  v11 = 4;
  if ( v9 < 4 )
    v11 = v9;
  v12 = NdisGetDataBuffer(NetBuffer, v11, v16, 1u, 0);
  CurrentMdlOffset = NetBuffer->CurrentMdlOffset;
  v14 = v12;
  if ( CurrentMdlOffset < 8 )
  {
    v1 = NdisRetreatNetBufferDataStart(NetBuffer, 8u, 0, NetioAllocateMdl);
  }
  else
  {
    NetBuffer->DataOffset -= 8;
    NetBuffer->DataLength += 8;
    NetBuffer->CurrentMdlOffset = CurrentMdlOffset - 8;
  }
  if ( v1 < 0 )
    return 0;
  result = 1;
  if ( v5[1] != 0x9411 || v11 >= 4 && !*v14 )
    return 0;
  return result;
}
