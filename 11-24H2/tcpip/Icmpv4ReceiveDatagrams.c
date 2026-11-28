/*
 * XREFs of Icmpv4ReceiveDatagrams @ 0x1400DC5F0
 * Callers:
 *     <none>
 * Callees:
 *     LogEtwIcmpMessage @ 0x140047900 (LogEtwIcmpMessage.c)
 *     Icmpv4pHandleError @ 0x14005F2D0 (Icmpv4pHandleError.c)
 *     IppInspectLocalDatagramsIn @ 0x14007DB10 (IppInspectLocalDatagramsIn.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1400D420C (Icmpv4pHandleEchoReplyAndError.c)
 *     LogIcmpReceiveDrop @ 0x1400D58FC (LogIcmpReceiveDrop.c)
 *     Ipv4pHandleEchoRequest @ 0x1400DB574 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleRedirect @ 0x140125388 (Ipv4pHandleRedirect.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1401915F0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x14019193C (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x140191CA8 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x140192034 (Icmpv4HandleRouterSolicitation.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall Icmpv4ReceiveDatagrams(__int64 a1)
{
  int v1; // r14d
  int *v2; // rax
  __int64 v3; // rbx
  struct _NET_BUFFER *v4; // rdi
  __int64 DataLength; // rdx
  int v6; // r9d
  unsigned __int8 *DataBuffer; // rdi
  __int64 v8; // rsi
  int v9; // edx
  int v10; // eax
  int v11; // ebp
  unsigned __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rbp
  __int64 v15; // [rsp+48h] [rbp-60h]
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
    ++dword_140220830;
    DataLength = v4->DataLength;
    if ( (unsigned int)DataLength < 8 )
    {
      v6 = 1;
LABEL_5:
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      LogIcmpReceiveDrop(
        (int)&Ipv4Global,
        0,
        0,
        v6,
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
        (_QWORD *)v3,
        8,
        -536854119);
      ++dword_140220834;
      goto LABEL_42;
    }
    if ( (unsigned __int16)NetioPhChecksumIpDatagramWithInitialChecksum(v4, DataLength, 0LL) != 0xFFFF )
    {
      v6 = 2;
      goto LABEL_5;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
    v8 = *DataBuffer;
    ++*(&Ipv4Global + v8 + 5070);
    if ( (*(_BYTE *)(v3 + 184) & 0x10) != 0 )
      v9 = 0;
    else
      v9 = *(_DWORD *)(*(_QWORD *)(v3 + 224) + 24LL);
    v10 = IppInspectLocalDatagramsIn(
            0,
            *(_QWORD *)(v3 + 216),
            *(_QWORD *)(v3 + 24),
            *(int ***)(*(_QWORD *)(v3 + 224) + 8LL),
            v9,
            *(_BYTE *)(v3 + 16) & 1,
            1,
            DataBuffer,
            *(_DWORD *)(v3 + 48),
            v15,
            (KSPIN_LOCK *)qword_140221340,
            v3,
            *(_QWORD *)(v3 + 8));
    v11 = v10;
    if ( v10 < 1 )
    {
      if ( (*(_BYTE *)(v3 + 184) & 0x10) != 0 && (((_BYTE)v8 - 5) & 0xFA) == 0 && (_BYTE)v8 != 6 )
      {
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
        LogIcmpReceiveDrop(
          (int)&Ipv4Global,
          v8,
          DataBuffer[1],
          4,
          *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
          (_QWORD *)v3,
          8,
          -536854119);
        goto LABEL_42;
      }
      v13 = *(_QWORD *)(v3 + 216);
      v14 = *(_QWORD *)v3;
      *(_QWORD *)v3 = 0LL;
      LogEtwIcmpMessage(
        (__int64)&Ipv4Global,
        1,
        v8,
        DataBuffer[1],
        v1,
        *(__int128 **)(v3 + 24),
        **(__int128 ***)(v13 + 16));
      if ( (unsigned int)v8 > 0xA )
      {
        if ( (_DWORD)v8 != 11 && (_DWORD)v8 != 12 )
        {
          if ( (_DWORD)v8 == 13 )
          {
            Ipv4pHandleTimestampRequest(DataBuffer, v3);
            goto LABEL_41;
          }
          if ( (_DWORD)v8 == 17 )
          {
            Ipv4pHandleAddressMaskRequest(DataBuffer, v3);
            goto LABEL_41;
          }
          goto LABEL_37;
        }
      }
      else
      {
        if ( (_DWORD)v8 == 10 )
        {
          Icmpv4HandleRouterSolicitation(DataBuffer, v3);
          goto LABEL_41;
        }
        if ( !(_BYTE)v8 )
        {
          Icmpv4pHandleEchoReplyAndError(*DataBuffer, DataBuffer[1], *((_DWORD *)DataBuffer + 1), v3, 0LL);
          goto LABEL_41;
        }
        if ( (_DWORD)v8 != 3 )
        {
          switch ( (_DWORD)v8 )
          {
            case 5:
              Ipv4pHandleRedirect(DataBuffer, v3);
              goto LABEL_41;
            case 8:
              Ipv4pHandleEchoRequest((__int64)DataBuffer, v3);
              goto LABEL_41;
            case 9:
              Icmpv4HandleRouterAdvertisement(DataBuffer, v3);
LABEL_41:
              *(_QWORD *)v3 = v14;
              goto LABEL_42;
          }
LABEL_37:
          *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741250;
          LogIcmpReceiveDrop(
            (int)&Ipv4Global,
            v8,
            DataBuffer[1],
            5,
            *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
            (_QWORD *)v3,
            8,
            -536854119);
          goto LABEL_41;
        }
      }
      Icmpv4pHandleError((__int64)DataBuffer, v3);
      goto LABEL_41;
    }
    if ( (unsigned int)(v10 - 1) <= 1 )
    {
      v12 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
      ++*(_DWORD *)(v12 + qword_140220828 + 212);
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1071513340;
      LogIcmpReceiveDrop(
        (int)&Ipv4Global,
        v8,
        DataBuffer[1],
        3,
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
        (_QWORD *)v3,
        8,
        -536854119);
      if ( v11 == 2 && (unsigned __int8)(v8 - 3) > 2u && (unsigned __int8)(v8 - 11) > 1u )
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741790;
    }
LABEL_42:
    v3 = *(_QWORD *)v3;
  }
  while ( v3 );
}
