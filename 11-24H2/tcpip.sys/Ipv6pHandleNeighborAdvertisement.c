/*
 * XREFs of Ipv6pHandleNeighborAdvertisement
 * Callers:
 *     Icmpv6ReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     IppHandleNeighborAdvertisement
 *     IppPktMonToIcmpDropReason
 *     LogIcmpReceiveDrop
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 */

void __fastcall Ipv6pHandleNeighborAdvertisement(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _NET_BUFFER *v5; // rbp
  _LIST_ENTRY *Blink; // r15
  bool v7; // zf
  _BYTE *v8; // r12
  unsigned int v9; // r14d
  char v10; // di
  IN_ADDR *DataBuffer; // r13
  __int64 v12; // r8
  int NdLinkLayerOptionAddress; // edi
  int v14; // r9d
  int v15; // r9d
  int v16; // ecx
  int v17; // [rsp+40h] [rbp-98h] BYREF
  _BYTE *v18; // [rsp+48h] [rbp-90h] BYREF
  _LIST_ENTRY *v19; // [rsp+50h] [rbp-88h]
  __int128 Storage; // [rsp+58h] [rbp-80h] BYREF
  __int64 v21; // [rsp+68h] [rbp-70h]
  _BYTE v22[32]; // [rsp+70h] [rbp-68h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v17 = 0;
  v5 = *(_NET_BUFFER **)(v2 + 8);
  v19 = *(_LIST_ENTRY **)(a2 + 224);
  Blink = v19->Blink;
  v7 = (*(_BYTE *)(a2 + 184) & 8) == 0;
  v8 = **(_BYTE ***)(*(_QWORD *)(a2 + 216) + 16LL);
  Storage = 0LL;
  v21 = 0LL;
  v9 = BYTE2(Blink[3].Flink->Flink);
  v18 = 0LL;
  if ( !v7 || (v10 = 1, (*(_BYTE *)(a2 + 187) & 1) != 0) )
  {
    v16 = -536853947;
    v15 = 42;
  }
  else if ( *(_BYTE *)(*(_QWORD *)(a2 + 280) + 7LL) == 0xFF )
  {
    if ( *(_BYTE *)(a1 + 1) )
    {
      v16 = -536854062;
      v15 = 18;
    }
    else if ( v5->DataLength < 0x18 )
    {
      v16 = -536854061;
      v15 = 15;
    }
    else
    {
      DataBuffer = (IN_ADDR *)NdisGetDataBuffer(v5, 0x18u, &Storage, 1u, 0);
      NetioAdvanceNetBuffer(v5, 0x18u);
      if ( (HIDWORD(Blink[3].Flink[1].Blink) & 0x210) != 0x10 || !(_BYTE)v9 )
      {
        v10 = 0;
      }
      LOBYTE(v12) = v10;
      NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(
                                   (__int64)v5,
                                   2LL,
                                   v12,
                                   v9,
                                   (__int64)&v18,
                                   (__int64)v22);
      NetioRetreatNetBuffer(v5, 0x18u, 0);
      if ( (int)(NdLinkLayerOptionAddress + 0x80000000) < 0 || NdLinkLayerOptionAddress == -1073741275 )
      {
        v14 = *(_DWORD *)(a1 + 4);
        if ( *v8 == 0xFF && (v14 & 0x40) != 0 )
        {
          v16 = -536854059;
          v15 = 33;
        }
        else
        {
          IppHandleNeighborAdvertisement(v19, v18, DataBuffer + 2, v14, &v17);
          v15 = IppPktMonToIcmpDropReason(v17);
          if ( v15 == 44 )
          {
            *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
            return;
          }
          v16 = -536854058;
        }
      }
      else
      {
        v16 = -536854060;
        v15 = 27;
      }
    }
  }
  else
  {
    v16 = -536854063;
    v15 = 17;
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741285;
  LogIcmpReceiveDrop(
    (__int64)&Ipv6Global,
    136,
    *(_BYTE *)(a1 + 1),
    v15,
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
    (__int64 *)a2,
    8,
    v16);
}
