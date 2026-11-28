/*
 * XREFs of Ipv6pHandleNeighborAdvertisement @ 0x1400D6118
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x14010A370 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x14005F280 (NetioAdvanceNetBuffer.c)
 *     LogIcmpReceiveDrop @ 0x1400D58FC (LogIcmpReceiveDrop.c)
 *     IppHandleNeighborAdvertisement @ 0x1400D6560 (IppHandleNeighborAdvertisement.c)
 *     IppPktMonToIcmpDropReason @ 0x1400D6CE4 (IppPktMonToIcmpDropReason.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pHandleNeighborAdvertisement(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  struct _NET_BUFFER *v5; // rbp
  __int64 v6; // r15
  bool v7; // zf
  _BYTE *v8; // r12
  unsigned int v9; // r14d
  char v10; // di
  char *DataBuffer; // r13
  __int64 v12; // r8
  int NdLinkLayerOptionAddress; // edi
  __int64 v14; // r9
  int v15; // r9d
  __int64 result; // rax
  int v17; // ecx
  unsigned int v18; // [rsp+40h] [rbp-98h] BYREF
  __int64 v19; // [rsp+48h] [rbp-90h] BYREF
  __int64 v20; // [rsp+50h] [rbp-88h]
  __int128 Storage; // [rsp+58h] [rbp-80h] BYREF
  __int64 v22; // [rsp+68h] [rbp-70h]
  _BYTE v23[32]; // [rsp+70h] [rbp-68h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v18 = 0;
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  v20 = *(_QWORD *)(a2 + 224);
  v6 = *(_QWORD *)(v20 + 8);
  v7 = (*(_BYTE *)(a2 + 184) & 8) == 0;
  v8 = **(_BYTE ***)(*(_QWORD *)(a2 + 216) + 16LL);
  Storage = 0LL;
  v22 = 0LL;
  v9 = *(unsigned __int8 *)(*(_QWORD *)(v6 + 48) + 2LL);
  v19 = 0LL;
  if ( !v7 || (v10 = 1, (*(_BYTE *)(a2 + 187) & 1) != 0) )
  {
    v17 = -536853947;
    v15 = 42;
  }
  else if ( *(_BYTE *)(*(_QWORD *)(a2 + 280) + 7LL) == 0xFF )
  {
    if ( *(_BYTE *)(a1 + 1) )
    {
      v17 = -536854062;
      v15 = 18;
    }
    else if ( v5->DataLength < 0x18 )
    {
      v17 = -536854061;
      v15 = 15;
    }
    else
    {
      DataBuffer = (char *)NdisGetDataBuffer(v5, 0x18u, &Storage, 1u, 0);
      NetioAdvanceNetBuffer(v5, 0x18u);
      if ( (*(_DWORD *)(*(_QWORD *)(v6 + 48) + 28LL) & 0x210) != 0x10 || !(_BYTE)v9 )
        v10 = 0;
      LOBYTE(v12) = v10;
      NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(v5, 2LL, v12, v9, &v19, v23);
      NetioRetreatNetBuffer(v5, 0x18u, 0);
      if ( (int)(NdLinkLayerOptionAddress + 0x80000000) < 0 || NdLinkLayerOptionAddress == -1073741275 )
      {
        v14 = *(unsigned int *)(a1 + 4);
        if ( *v8 == 0xFF && (v14 & 0x40) != 0 )
        {
          v17 = -536854059;
          v15 = 33;
        }
        else
        {
          IppHandleNeighborAdvertisement(v20, v19, DataBuffer + 8, v14, &v18);
          v15 = IppPktMonToIcmpDropReason(v18);
          if ( v15 == 44 )
          {
            result = *(_QWORD *)(a2 + 8);
            *(_DWORD *)(result + 140) = 0;
            return result;
          }
          v17 = -536854058;
        }
      }
      else
      {
        v17 = -536854060;
        v15 = 27;
      }
    }
  }
  else
  {
    v17 = -536854063;
    v15 = 17;
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741285;
  return LogIcmpReceiveDrop(
           (int)&Ipv6Global,
           136,
           *(_BYTE *)(a1 + 1),
           v15,
           *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
           (_QWORD *)a2,
           8,
           v17);
}
