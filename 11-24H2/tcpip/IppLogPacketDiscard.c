/*
 * XREFs of IppLogPacketDiscard @ 0x1400D02E0
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 *     IppCreateClonePacketForRaw @ 0x14001E510 (IppCreateClonePacketForRaw.c)
 *     IppDiscardReceivedPackets @ 0x140061510 (IppDiscardReceivedPackets.c)
 *     IppIpsDropFailedClientChain @ 0x1400C2228 (IppIpsDropFailedClientChain.c)
 *     IppIpsL3ForwardNbl @ 0x1400C394C (IppIpsL3ForwardNbl.c)
 *     IppInspectInjectForward @ 0x1400CF850 (IppInspectInjectForward.c)
 *     IppForwardMulticastPackets @ 0x1400CFED4 (IppForwardMulticastPackets.c)
 *     IppLogSendDatagramsDiscard @ 0x1400D0198 (IppLogSendDatagramsDiscard.c)
 *     IppDiscardSendPackets @ 0x1400ED63C (IppDiscardSendPackets.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     PktMonClientNblDrop @ 0x14003B938 (PktMonClientNblDrop.c)
 *     McTemplateK0qqqqqbr4qbr6qqqqbr11qbr13qqp_EtwWriteTransfer @ 0x1400D0690 (McTemplateK0qqqqqbr4qbr6qqqqbr11qbr13qqp_EtwWriteTransfer.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1400D0BD0 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     IppDiscardToPktMonDropReason @ 0x14017DD04 (IppDiscardToPktMonDropReason.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall IppLogPacketDiscard(
        unsigned __int16 a1,
        int a2,
        __int128 *a3,
        __int128 *a4,
        unsigned int a5,
        int a6,
        int a7,
        __int64 a8,
        _DWORD *a9,
        int a10,
        int a11)
{
  int v11; // edi
  int v14; // r14d
  int v15; // r10d
  char v16; // r11
  int v17; // r8d
  int v18; // r9d
  int v19; // edx
  int v20; // ecx
  int v21; // ebx
  __int64 v22; // r9
  char *v23; // rcx
  char *v24; // rcx
  int v25; // eax
  int v26; // [rsp+30h] [rbp-100h]
  int v27; // [rsp+B0h] [rbp-80h]
  int v28; // [rsp+B4h] [rbp-7Ch]
  __int128 v30; // [rsp+C0h] [rbp-70h] BYREF
  __int128 v31; // [rsp+D0h] [rbp-60h] BYREF
  __int128 v32; // [rsp+E0h] [rbp-50h]
  _BYTE v33[128]; // [rsp+F0h] [rbp-40h] BYREF
  _BYTE v34[128]; // [rsp+170h] [rbp+40h] BYREF

  v11 = 0;
  v14 = a1;
  if ( byte_1402339C6 >= 0 )
    goto LABEL_22;
  memset(v34, 0, sizeof(v34));
  memset(v33, 0, sizeof(v33));
  v28 = 0;
  v27 = 0;
  if ( a3 )
  {
    v28 = SOCKADDR_SIZE(v14);
    INETADDR_SETSOCKADDR(v14, (__int64)v34, a3, scopeid_unspecified.Value, 0);
  }
  if ( a4 )
  {
    v27 = SOCKADDR_SIZE(v14);
    INETADDR_SETSOCKADDR(v14, (__int64)v33, a4, scopeid_unspecified.Value, 0);
  }
  if ( byte_1402339C6 >= 0 )
  {
LABEL_22:
    v21 = a7;
    goto LABEL_19;
  }
  if ( a9 )
    v15 = a9[2];
  else
    LOBYTE(v15) = 0;
  v16 = 4;
  if ( v14 != 2 )
    v16 = 6;
  v17 = 16;
  if ( v14 == 23 && a4 )
  {
    v18 = 16;
LABEL_37:
    if ( a3 )
      goto LABEL_38;
    goto LABEL_13;
  }
  v18 = 0;
  if ( v14 == 23 )
    goto LABEL_37;
LABEL_13:
  v17 = 0;
  if ( v14 == 2 && a4 )
  {
    v19 = *(_DWORD *)a4;
    goto LABEL_16;
  }
LABEL_38:
  v19 = 0;
  if ( v14 != 2 )
    goto LABEL_39;
LABEL_16:
  if ( !a3 )
  {
LABEL_39:
    v20 = 0;
    goto LABEL_18;
  }
  v20 = *(_DWORD *)a3;
LABEL_18:
  v21 = a7;
  McTemplateK0qqqqqbr4qbr6qqqqbr11qbr13qqp_EtwWriteTransfer(
    v20,
    v19,
    v17,
    a2,
    v14,
    v20,
    v19,
    v17,
    (__int64)a3,
    v18,
    (__int64)a4,
    a5,
    a6,
    v16,
    v28,
    (__int64)v34,
    v27,
    (__int64)v33,
    v15,
    a7,
    a8);
LABEL_19:
  v22 = *(_QWORD *)(a8 + 24);
  if ( v22 && (byte_1402339C3 & 8) != 0 )
    McTemplateK0ppq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_CLONE_DROPPED,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v22,
      a8,
      v14);
  if ( byte_14022EC10 && a9 )
  {
    if ( a10 == 3 )
    {
      if ( (a9[270] & 2) != 0 )
      {
        LOBYTE(v11) = v21 != 1;
        v26 = IppDiscardToPktMonDropReason(a5);
        PktMonClientNblDrop((__int64)(a9 + 256), a8, 3, 0LL, a6 == 1, v11 + 1, v26, a11);
      }
    }
    else
    {
      v30 = 0LL;
      LOWORD(v30) = v14;
      v32 = 0LL;
      BYTE8(v32) = a2;
      v31 = 0LL;
      if ( a3 )
      {
        v23 = (char *)&v30 + 8;
        if ( v21 == 1 )
          v23 = (char *)&v31 + 8;
        memmove(v23, a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a9 + 40LL) + 16LL) + 6LL));
      }
      if ( a4 )
      {
        v24 = (char *)&v31 + 8;
        if ( v21 == 1 )
          v24 = (char *)&v30 + 8;
        memmove(v24, a4, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a9 + 40LL) + 16LL) + 6LL));
      }
      if ( (a9[270] & 2) != 0 )
      {
        v25 = IppDiscardToPktMonDropReason(a5);
        LOBYTE(v11) = v21 != 1;
        PktMonClientNblDrop((__int64)(a9 + 256), a8, a10, (__int64)&v30, a6 == 1, v11 + 1, v25, a11);
      }
    }
  }
}
