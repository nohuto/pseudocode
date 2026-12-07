/*
 * XREFs of IppLogPacketDiscard
 * Callers:
 *     IppCreateClonePacketForRaw
 *     IppDiscardReceivedPackets
 *     IppDiscardSendPackets
 *     IppDispatchSendPacketHelper
 *     IppForwardMulticastPackets
 *     IppInspectInjectForward
 *     IppIpsDropFailedClientChain
 *     IppIpsL3ForwardNbl
 *     IppLogSendDatagramsDiscard
 *     IppPacketizeDatagrams
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppDiscardToPktMonDropReason
 *     McTemplateK0ppq_EtwWriteTransfer
 *     McTemplateK0qqqqqbr4qbr6qqqqbr11qbr13qqp_EtwWriteTransfer
 *     memmove
 *     memset
 *     PktMonClientNblDrop
 *     SOCKADDR_SIZE
 */

void __fastcall IppLogPacketDiscard(
        unsigned __int16 a1,
        int a2,
        unsigned int *a3,
        unsigned int *a4,
        int a5,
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
  __int64 v17; // r8
  int v18; // r9d
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // ebx
  char *v22; // rcx
  char *v23; // rcx
  int v24; // eax
  int v25; // [rsp+30h] [rbp-100h]
  int v26; // [rsp+B0h] [rbp-80h]
  int v27; // [rsp+B4h] [rbp-7Ch]
  __int128 v29; // [rsp+C0h] [rbp-70h] BYREF
  __int128 v30; // [rsp+D0h] [rbp-60h] BYREF
  __int128 v31; // [rsp+E0h] [rbp-50h]
  sockaddr v32[8]; // [rsp+F0h] [rbp-40h] BYREF
  sockaddr a[8]; // [rsp+170h] [rbp+40h] BYREF

  v11 = 0;
  v14 = a1;
  if ( unk_1402338A6 >= 0 )
  {
    goto LABEL_22;
  }
  memset(a, 0, sizeof(a));
  memset(v32, 0, sizeof(v32));
  v27 = 0;
  v26 = 0;
  if ( a3 )
  {
    v27 = SOCKADDR_SIZE(v14);
    INETADDR_SETSOCKADDR(v14, a, a3, scopeid_unspecified, 0);
  }
  if ( a4 )
  {
    v26 = SOCKADDR_SIZE(v14);
    INETADDR_SETSOCKADDR(v14, v32, a4, scopeid_unspecified, 0);
  }
  if ( unk_1402338A6 >= 0 )
  {
LABEL_22:
    v21 = a7;
    goto LABEL_19;
  }
  if ( a9 )
  {
    v15 = a9[2];
  }
  else
  {
    LOBYTE(v15) = 0;
  }
  v16 = 4;
  if ( v14 != 2 )
  {
    v16 = 6;
  }
  v17 = 16LL;
  if ( v14 == 23 && a4 )
  {
    v18 = 16;
LABEL_37:
    if ( a3 )
    {
      goto LABEL_38;
    }
    goto LABEL_13;
  }
  v18 = 0;
  if ( v14 == 23 )
  {
    goto LABEL_37;
  }
LABEL_13:
  v17 = 0LL;
  if ( v14 == 2 && a4 )
  {
    v19 = *a4;
    goto LABEL_16;
  }
LABEL_38:
  v19 = 0LL;
  if ( v14 != 2 )
  {
    goto LABEL_39;
  }
LABEL_16:
  if ( !a3 )
  {
LABEL_39:
    v20 = 0LL;
    goto LABEL_18;
  }
  v20 = *a3;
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
    v27,
    (__int64)a,
    v26,
    (__int64)v32,
    v15,
    a7,
    a8);
LABEL_19:
  if ( *(_QWORD *)(a8 + 24) && (unk_1402338A3 & 8) != 0 )
  {
    McTemplateK0ppq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_CLONE_DROPPED, &MICROSOFT_TCPIP_PROVIDER);
  }
  if ( byte_14022EB20 && a9 )
  {
    if ( a10 == 3 )
    {
      if ( (a9[270] & 2) != 0 )
      {
        LOBYTE(v11) = v21 != 1;
        v25 = IppDiscardToPktMonDropReason(a5);
        PktMonClientNblDrop((__int64)(a9 + 256), a8, 3, 0LL, a6 == 1, v11 + 1, v25, a11);
      }
    }
    else
    {
      v29 = 0LL;
      LOWORD(v29) = v14;
      v31 = 0LL;
      BYTE8(v31) = a2;
      v30 = 0LL;
      if ( a3 )
      {
        v22 = (char *)&v29 + 8;
        if ( v21 == 1 )
        {
          v22 = (char *)&v30 + 8;
        }
        memmove(v22, a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a9 + 40LL) + 16LL) + 6LL));
      }
      if ( a4 )
      {
        v23 = (char *)&v30 + 8;
        if ( v21 == 1 )
        {
          v23 = (char *)&v29 + 8;
        }
        memmove(v23, a4, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a9 + 40LL) + 16LL) + 6LL));
      }
      if ( (a9[270] & 2) != 0 )
      {
        v24 = IppDiscardToPktMonDropReason(a5);
        LOBYTE(v11) = v21 != 1;
        PktMonClientNblDrop((__int64)(a9 + 256), a8, a10, (__int64)&v29, a6 == 1, v11 + 1, v24, a11);
      }
    }
  }
}
