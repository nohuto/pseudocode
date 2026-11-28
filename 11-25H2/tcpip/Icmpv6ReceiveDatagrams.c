/*
 * XREFs of Icmpv6ReceiveDatagrams @ 0x14010A610
 * Callers:
 *     IppProcessDeliverList @ 0x140008DF0 (IppProcessDeliverList.c)
 * Callees:
 *     LogEtwIcmpMessage @ 0x1400479A0 (LogEtwIcmpMessage.c)
 *     IppInspectLocalDatagramsIn @ 0x14007DB50 (IppInspectLocalDatagramsIn.c)
 *     Ipv6pHandleMldQuery @ 0x1400D1AB4 (Ipv6pHandleMldQuery.c)
 *     Ipv6pHandleMldReport @ 0x1400D1DC8 (Ipv6pHandleMldReport.c)
 *     LogIcmpReceiveDrop @ 0x1400D281C (LogIcmpReceiveDrop.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1400D3038 (Ipv6pHandleNeighborAdvertisement.c)
 *     Icmpv6pHandleEchoRequest @ 0x1400D81F8 (Icmpv6pHandleEchoRequest.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102C04 (Ipv6pHandleRouterAdvertisement.c)
 *     Icmpv6pHandleError @ 0x14010AA90 (Icmpv6pHandleError.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x14011F914 (Icmpv6pHandleEchoReplyAndError.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x14013C8F0 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleRedirect @ 0x14019580C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x140195B68 (Ipv6pHandleRouterSolicitation.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall Icmpv6ReceiveDatagrams(__int64 a1)
{
  int v1; // r14d
  int *v2; // rax
  __int64 v3; // rbx
  struct _NET_BUFFER *v4; // rsi
  int v5; // r9d
  unsigned int DataLength; // edi
  __int64 v7; // rcx
  unsigned int v8; // eax
  unsigned __int8 *DataBuffer; // rdi
  __int64 v10; // rsi
  int v11; // edx
  int v12; // eax
  int v13; // ebp
  unsigned __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rbp
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // [rsp+48h] [rbp-60h]
  __int64 Storage; // [rsp+70h] [rbp-38h] BYREF

  Storage = 0LL;
  LOBYTE(v1) = 0;
  v2 = *(int **)(a1 + 200);
  v3 = a1;
  if ( v2 )
    v1 = *v2;
  do
  {
    v4 = *(struct _NET_BUFFER **)(*(_QWORD *)(v3 + 8) + 8LL);
    ++dword_1402262D0;
    if ( (*(_BYTE *)(v3 + 185) & 4) != 0 && !byte_1402260B0 )
    {
      v5 = 43;
LABEL_6:
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      LogIcmpReceiveDrop(
        (int)&Ipv6Global,
        0,
        0,
        v5,
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
        (_QWORD *)v3,
        8,
        -536854073);
      ++dword_1402262D4;
      goto LABEL_47;
    }
    DataLength = v4->DataLength;
    if ( DataLength < 8 )
    {
      v5 = 1;
      goto LABEL_6;
    }
    v7 = *(_QWORD *)(v3 + 24);
    if ( v7 )
      v8 = NetioPhComputePseudoHeaderChecksum(v7, **(_QWORD **)(*(_QWORD *)(v3 + 216) + 16LL), 16LL, DataLength, 58);
    else
      v8 = 0;
    if ( (unsigned __int16)NetioPhChecksumIpDatagramWithInitialChecksum(v4, DataLength, v8) != 0xFFFF )
    {
      v5 = 2;
      goto LABEL_6;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
    v10 = *DataBuffer;
    ++*((_DWORD *)&Ipv6Global + v10 + 5070);
    if ( (*(_BYTE *)(v3 + 184) & 0x10) != 0 )
      v11 = 0;
    else
      v11 = *(_DWORD *)(*(_QWORD *)(v3 + 224) + 24LL);
    v12 = IppInspectLocalDatagramsIn(
            41,
            *(_QWORD *)(v3 + 216),
            *(_QWORD *)(v3 + 24),
            *(int ***)(*(_QWORD *)(v3 + 224) + 8LL),
            v11,
            *(_BYTE *)(v3 + 16) & 1,
            58,
            DataBuffer,
            *(_DWORD *)(v3 + 48),
            v19,
            (KSPIN_LOCK *)qword_140227CF0,
            v3,
            *(_QWORD *)(v3 + 8));
    v13 = v12;
    if ( v12 < 1 )
    {
      if ( (*(_BYTE *)(v3 + 184) & 0x10) != 0 && (unsigned __int8)(v10 + 123) <= 4u )
      {
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
        LogIcmpReceiveDrop(
          (int)&Ipv6Global,
          v10,
          DataBuffer[1],
          4,
          *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
          (_QWORD *)v3,
          8,
          -536854073);
      }
      else
      {
        v15 = *(_QWORD *)(v3 + 216);
        v16 = *(_QWORD *)v3;
        *(_QWORD *)v3 = 0LL;
        LogEtwIcmpMessage(
          (__int64)&Ipv6Global,
          1,
          v10,
          DataBuffer[1],
          v1,
          *(__int128 **)(v3 + 24),
          **(__int128 ***)(v15 + 16));
        if ( (v10 & 0x80u) != 0LL )
        {
          v17 = (unsigned int)v10;
          if ( (_DWORD)v10 == 128 )
          {
            Icmpv6pHandleEchoRequest((__int64)DataBuffer, v3);
          }
          else
          {
            v18 = (unsigned int)(v10 - 129);
            switch ( (_DWORD)v10 )
            {
              case 0x81:
                LOBYTE(v17) = DataBuffer[1];
                LODWORD(v18) = *DataBuffer;
                Icmpv6pHandleEchoReplyAndError(v18, v17, *((unsigned int *)DataBuffer + 1), v3, 0LL);
                break;
              case 0x82:
                Ipv6pHandleMldQuery(v3);
                break;
              case 0x83:
                Ipv6pHandleMldReport(v3);
                break;
              case 0x85:
                Ipv6pHandleRouterSolicitation(DataBuffer, v3);
                break;
              case 0x86:
                Ipv6pHandleRouterAdvertisement((__int64)DataBuffer, (_QWORD *)v3);
                break;
              case 0x87:
                Ipv6pHandleNeighborSolicitation(DataBuffer, v3);
                break;
              case 0x88:
                Ipv6pHandleNeighborAdvertisement((__int64)DataBuffer, v3);
                break;
              case 0x89:
                Ipv6pHandleRedirect(DataBuffer, v3);
                break;
              default:
                *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741250;
                LogIcmpReceiveDrop(
                  (int)&Ipv6Global,
                  v10,
                  DataBuffer[1],
                  5,
                  *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                  (_QWORD *)v3,
                  8,
                  -536854073);
                break;
            }
          }
        }
        else
        {
          Icmpv6pHandleError(DataBuffer, v3);
        }
        *(_QWORD *)v3 = v16;
      }
    }
    else if ( (unsigned int)(v12 - 1) <= 1 )
    {
      v14 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
      ++*(_DWORD *)(v14 + qword_1402262C8 + 212);
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1071513340;
      LogIcmpReceiveDrop(
        (int)&Ipv6Global,
        v10,
        DataBuffer[1],
        3,
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
        (_QWORD *)v3,
        8,
        -536854073);
      if ( v13 == 2 && (v10 & 0x80u) != 0LL )
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741790;
    }
LABEL_47:
    v3 = *(_QWORD *)v3;
  }
  while ( v3 );
}
