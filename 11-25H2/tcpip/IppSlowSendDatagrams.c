/*
 * XREFs of IppSlowSendDatagrams @ 0x1400900D0
 * Callers:
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x14001D620 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IpNlpFastSendDatagram @ 0x140091860 (IpNlpFastSendDatagram.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1400C32C0 (IpNlpFastContinueSendDatagrams.c)
 * Callees:
 *     IppGetSegmentationOffloadPacketCount @ 0x140002C70 (IppGetSegmentationOffloadPacketCount.c)
 *     IppSendDatagramsCommon @ 0x1400903C0 (IppSendDatagramsCommon.c)
 *     McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer @ 0x140091724 (McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer.c)
 */

_UNKNOWN **__fastcall IppSlowSendDatagrams(_QWORD *a1, __int64 **a2, int a3)
{
  _UNKNOWN **result; // rax
  __int64 *v4; // rbx
  __int16 i; // r12
  _QWORD *v9; // rdx
  __int16 v10; // ax
  __int64 v11; // r9
  unsigned __int8 v12; // al
  __int64 *v13; // r9
  __int64 *v14; // r9
  int v15; // r11d
  __int64 v16; // r14
  __int64 v17; // rbp
  __int64 v18; // r10
  _QWORD *v19; // rdx
  char j; // al
  int v21; // r10d
  int v22; // r11d
  __int64 *v23; // r9
  _QWORD *v24; // rdx
  char SegmentationOffloadPacketCount; // al
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h] BYREF

  result = &retaddr;
  v4 = *a2;
  for ( i = *((_WORD *)a2 + 24); v4; result = (_UNKNOWN **)IppSendDatagramsCommon(0, v12, *a1, (_DWORD)v13, (_DWORD)a2) )
  {
    v9 = v4;
    if ( *((_DWORD *)v4 + 40) || *((_DWORD *)v4 + 80) )
      v10 = -1;
    else
      v10 = i;
    *((_WORD *)a2 + 24) = v10;
    *a2 = v4;
    v4 = (__int64 *)*v4;
    *v9 = 0LL;
    if ( a3 != 36 && (byte_1402338A2 & 0x40) != 0 )
    {
      v14 = a2[4];
      v15 = *(unsigned __int16 *)(*a1 + 28LL);
      if ( v15 == 2 )
      {
        if ( v14 )
        {
          v21 = ***(_DWORD ***)(*v14 + 16);
          v22 = *(_DWORD *)v14[2];
        }
        else
        {
          LOBYTE(v21) = 0;
          LOBYTE(v22) = 0;
        }
        v23 = *a2;
        v24 = (_QWORD *)(*a2)[1];
        if ( *((_DWORD *)*a2 + 40) || *((_DWORD *)v23 + 80) )
        {
          SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount((__int64)*a2);
        }
        else
        {
          for ( SegmentationOffloadPacketCount = 0; v24; ++SegmentationOffloadPacketCount )
            v24 = (_QWORD *)*v24;
        }
        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
          *((unsigned __int16 *)a2 + 28),
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          a3,
          (_DWORD)v23,
          *((_WORD *)a2 + 28),
          2,
          v21,
          v22,
          0,
          0LL,
          0,
          0LL,
          a3,
          SegmentationOffloadPacketCount,
          4);
      }
      else
      {
        if ( v14 )
        {
          v16 = v14[2];
          v17 = **(_QWORD **)(*v14 + 16);
        }
        else
        {
          v17 = 0LL;
          v16 = 0LL;
        }
        v18 = (__int64)*a2;
        v19 = (_QWORD *)(*a2)[1];
        if ( *((_DWORD *)*a2 + 40) || *(_DWORD *)(v18 + 320) )
        {
          j = IppGetSegmentationOffloadPacketCount((__int64)*a2);
        }
        else
        {
          for ( j = 0; v19; ++j )
            v19 = (_QWORD *)*v19;
        }
        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
          v14 != 0LL ? 0x10 : 0,
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          *((unsigned __int16 *)a2 + 28),
          v18,
          *((_WORD *)a2 + 28),
          v15,
          0,
          0,
          v14 != 0LL ? 0x10 : 0,
          v17,
          v14 != 0LL ? 0x10 : 0,
          v16,
          a3,
          j,
          6);
      }
    }
    v11 = *a1 + 72 * (*(unsigned __int16 *)(a1[5] + 4LL) + 7LL);
    *((_DWORD *)*a2 + 34) &= ~0x2000000u;
    v12 = *(_BYTE *)(a1[5] + 14LL);
    if ( (v12 & 0x10) != 0 )
      v13 = *(__int64 **)(v11 + 64);
    else
      v13 = a2[1];
  }
  return result;
}
