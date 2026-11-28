/*
 * XREFs of UdpDiscardDatagrams @ 0x140065170
 * Callers:
 *     UdpReceiveDatagrams @ 0x1400655C0 (UdpReceiveDatagrams.c)
 * Callees:
 *     UdpLogPacketDiscard @ 0x140066F48 (UdpLogPacketDiscard.c)
 *     UdpBeginDelivery @ 0x140067070 (UdpBeginDelivery.c)
 *     WfpInTransportShimV4Discard @ 0x140067600 (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x140067FF4 (WfpInTransportShimV6Discard.c)
 */

__int64 __fastcall UdpDiscardDatagrams(__int64 a1, __int64 *a2, __int16 *a3, _QWORD *a4, __int64 *a5, unsigned int a6)
{
  __int16 v7; // si
  int v9; // ebp
  __int64 *i; // rbx
  __int16 v12; // ax
  int v13; // edx
  __int64 v14; // rax
  __int16 v15; // ax
  __int64 v16; // rax
  __int64 result; // rax
  unsigned __int64 v18; // rcx
  __int64 v19; // [rsp+90h] [rbp+8h]

  v7 = *a3;
  v9 = 1;
  i = a2;
  v19 = a2[4];
  *(_DWORD *)(a2[1] + 140) = -1073741249;
  UdpLogPacketDiscard(a1, a2, 4LL, a6);
  v12 = *(_WORD *)(a1 + 24);
  v13 = *((_DWORD *)i + 12) - 8;
  if ( v12 == 2 )
  {
LABEL_2:
    WfpInTransportShimV4Discard(i[4], v7, i[2] & 1, v13, 8, i[7], *((_DWORD *)i + 16), i[1], 4);
    goto LABEL_3;
  }
  if ( v12 == 23 )
    goto LABEL_16;
LABEL_3:
  while ( 1 )
  {
    i = (__int64 *)*i;
    if ( !i )
      break;
    v14 = UdpBeginDelivery(a1, i);
    *a5 = v14;
    if ( !v14 )
    {
      for ( i = (__int64 *)*i; i; i = (__int64 *)*i )
      {
        v16 = UdpBeginDelivery(a1, i);
        *a5 = v16;
        if ( v16 )
          break;
      }
      break;
    }
    v7 = a3[1];
    if ( v7 != *(_WORD *)(v14 + 2) || v19 != i[4] )
      break;
    ++v9;
    *(_DWORD *)(i[1] + 140) = -1073741249;
    UdpLogPacketDiscard(a1, i, 4LL, a6);
    v15 = *(_WORD *)(a1 + 24);
    v13 = *((_DWORD *)i + 12) - 8;
    if ( v15 == 2 )
      goto LABEL_2;
    if ( v15 == 23 )
LABEL_16:
      WfpInTransportShimV6Discard(i[4], v7, i[2] & 1, v13, 8, i[7], *((_DWORD *)i + 16), i[1], 4);
  }
  result = *(_QWORD *)(a1 + 128);
  v18 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  *a4 = i;
  *(_DWORD *)(v18 + result + 24) += v9;
  return result;
}
