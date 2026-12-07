/*
 * XREFs of Icmpv4ReceiveDatagrams
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Icmpv4HandleRouterAdvertisement
 *     Icmpv4HandleRouterSolicitation
 *     Icmpv4pHandleEchoReplyAndError
 *     Icmpv4pHandleError
 *     IppInspectLocalDatagramsIn
 *     Ipv4pHandleAddressMaskRequest
 *     Ipv4pHandleEchoRequest
 *     Ipv4pHandleRedirect
 *     Ipv4pHandleTimestampRequest
 *     LogEtwIcmpMessage
 *     LogIcmpReceiveDrop
 */

void __fastcall Icmpv4ReceiveDatagrams(__int64 a1)
{
  int v1; // r14d
  int *v2; // rax
  __int64 v3; // rbx
  _NET_BUFFER *v4; // rdi
  __int64 DataLength; // rdx
  int v6; // r9d
  IN_ADDR *DataBuffer; // rdi
  __int64 s_b1; // rsi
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
  {
    v1 = *v2;
  }
  do
  {
    v4 = *(_NET_BUFFER **)(*(_QWORD *)(v3 + 8) + 8LL);
    ++dword_140220830;
    DataLength = v4->DataLength;
    if ( (unsigned int)DataLength < 8 )
    {
      v6 = 1;
LABEL_5:
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      LogIcmpReceiveDrop(
        (__int64)&Ipv4Global,
        0,
        0,
        v6,
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
        (__int64 *)v3,
        8,
        -536854119);
      ++dword_140220834;
      goto LABEL_42;
    }
    if ( (unsigned __int16)NetioPhChecksumIpDatagramWithInitialChecksum((__int64)v4, DataLength, 0LL) != 0xFFFF )
    {
      v6 = 2;
      goto LABEL_5;
    }
    DataBuffer = (IN_ADDR *)NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
    s_b1 = DataBuffer->S_un.S_un_b.s_b1;
    ++*(&Ipv4Global + s_b1 + 5070);
    if ( (*(_BYTE *)(v3 + 184) & 0x10) != 0 )
    {
      v9 = 0;
    }
    else
    {
      v9 = *(_DWORD *)(*(_QWORD *)(v3 + 224) + 24LL);
    }
    v10 = IppInspectLocalDatagramsIn(
            0,
            *(_QWORD *)(v3 + 216),
            *(_QWORD *)(v3 + 24),
            *(int ***)(*(_QWORD *)(v3 + 224) + 8LL),
            v9,
            *(_BYTE *)(v3 + 16) & 1,
            1,
            &DataBuffer->S_un.S_un_b.s_b1,
            *(_DWORD *)(v3 + 48),
            v15,
            (KSPIN_LOCK *)qword_140221340,
            v3,
            *(NET_BUFFER_LIST **)(v3 + 8));
    v11 = v10;
    if ( v10 < 1 )
    {
      if ( (*(_BYTE *)(v3 + 184) & 0x10) != 0 && (((_BYTE)s_b1 - 5) & 0xFA) == 0 && (_BYTE)s_b1 != 6 )
      {
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
        LogIcmpReceiveDrop(
          (__int64)&Ipv4Global,
          s_b1,
          DataBuffer->S_un.S_un_b.s_b2,
          4,
          *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
          (__int64 *)v3,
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
        s_b1,
        DataBuffer->S_un.S_un_b.s_b2,
        v1,
        *(void **)(v3 + 24),
        **(void ***)(v13 + 16));
      if ( (unsigned int)s_b1 > 0xA )
      {
        if ( (_DWORD)s_b1 != 11 && (_DWORD)s_b1 != 12 )
        {
          if ( (_DWORD)s_b1 == 13 )
          {
            Ipv4pHandleTimestampRequest((__int64)DataBuffer, v3);
            goto LABEL_41;
          }
          if ( (_DWORD)s_b1 == 17 )
          {
            Ipv4pHandleAddressMaskRequest((__int64)DataBuffer, v3);
            goto LABEL_41;
          }
          goto LABEL_37;
        }
      }
      else
      {
        if ( (_DWORD)s_b1 == 10 )
        {
          Icmpv4HandleRouterSolicitation((__int64)DataBuffer, (__int64 *)v3);
          goto LABEL_41;
        }
        if ( !(_BYTE)s_b1 )
        {
          Icmpv4pHandleEchoReplyAndError(
            DataBuffer->S_un.S_un_b.s_b1,
            DataBuffer->S_un.S_un_b.s_b2,
            DataBuffer[1].S_un.S_addr,
            (__int64 *)v3,
            0LL);
          goto LABEL_41;
        }
        if ( (_DWORD)s_b1 != 3 )
        {
          switch ( (_DWORD)s_b1 )
          {
            case 5:
              Ipv4pHandleRedirect(DataBuffer, v3);
              goto LABEL_41;
            case 8:
              Ipv4pHandleEchoRequest((__int64)DataBuffer, v3);
              goto LABEL_41;
            case 9:
              Icmpv4HandleRouterAdvertisement((__int64)DataBuffer, v3);
LABEL_41:
              *(_QWORD *)v3 = v14;
              goto LABEL_42;
          }
LABEL_37:
          *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741250;
          LogIcmpReceiveDrop(
            (__int64)&Ipv4Global,
            s_b1,
            DataBuffer->S_un.S_un_b.s_b2,
            5,
            *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
            (__int64 *)v3,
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
        (__int64)&Ipv4Global,
        s_b1,
        DataBuffer->S_un.S_un_b.s_b2,
        3,
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
        (__int64 *)v3,
        8,
        -536854119);
      if ( v11 == 2 && (unsigned __int8)(s_b1 - 3) > 2u && (unsigned __int8)(s_b1 - 11) > 1u )
      {
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741790;
      }
    }
LABEL_42:
    v3 = *(_QWORD *)v3;
  }
  while ( v3 );
}
