/*
 * XREFs of Fl48pSendArpPacket @ 0x140039D2C
 * Callers:
 *     Fl48SendNeighborAdvertisement @ 0x140039C40 (Fl48SendNeighborAdvertisement.c)
 *     Fl48SendNeighborSolicitation @ 0x140039D00 (Fl48SendNeighborSolicitation.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpSendPacketsHelper @ 0x140006990 (FlpSendPacketsHelper.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x14003B880 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 */

char __fastcall Fl48pSendArpPacket(__int64 a1, __int64 a2, __int64 a3, const DL_EUI48 *a4, unsigned __int16 a5)
{
  __int64 v6; // rcx
  int v8; // r9d
  int v9; // esi
  __int64 v10; // r8
  const DL_EUI48 *v11; // rax
  char result; // al
  _QWORD v13[4]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+80h] [rbp+8h] BYREF

  v14 = 0LL;
  v6 = *(_QWORD *)(a1 + 72);
  v13[0] = 0LL;
  v13[3] = 0LL;
  v8 = *(_DWORD *)(v6 + 312);
  if ( v8 )
  {
    result = byte_1402339C6;
    if ( byte_1402339C6 < 0 )
      return McTemplateK0qqqqqq_EtwWriteTransfer(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (unsigned int)&TCPIP_FRAMING_PACKET_DROPS,
               a3,
               0,
               *(_WORD *)(*(_QWORD *)(v6 + 32) + 92LL),
               *(_DWORD *)(a1 + 96),
               1,
               12,
               v8);
  }
  else
  {
    v9 = NetioPhCreateArpPacket(
           a5,
           *(unsigned __int8 *)(v6 + 1160),
           *(unsigned __int8 *)(v6 + 1162),
           v6 + 1464,
           a2,
           a3,
           a4,
           0,
           &v14);
    if ( v9 < 0 )
    {
      if ( v9 == -1073741670 && byte_1402339C3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v10,
          L"ARP packet (FLNG)");
      result = byte_1402339C6;
      if ( byte_1402339C6 < 0 )
        return McTemplateK0qqqqqq_EtwWriteTransfer(
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                 (unsigned int)&TCPIP_FRAMING_PACKET_DROPS,
                 v10,
                 0,
                 *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 92LL),
                 *(_DWORD *)(a1 + 96),
                 1,
                 7,
                 v9);
    }
    else
    {
      v13[1] = v14;
      v11 = &eui48_broadcast;
      if ( a4 )
        v11 = a4;
      v13[2] = v11;
      return FlpSendPacketsHelper(a1, 0, 0x806u, v13);
    }
  }
  return result;
}
