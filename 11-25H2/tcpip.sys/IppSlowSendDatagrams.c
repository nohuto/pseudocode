/*
 * XREFs of IppSlowSendDatagrams
 * Callers:
 *     IpNlpFastContinueSendDatagrams
 *     IpNlpFastContinueSendLoopbackDatagrams
 *     IpNlpFastSendDatagram
 * Callees:
 *     IppGetSegmentationOffloadPacketCount
 *     IppSendDatagramsCommon
 *     McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer
 */

_UNKNOWN **__fastcall IppSlowSendDatagrams(_QWORD *a1, __int64 **a2, __int64 a3)
{
  _UNKNOWN **result; // rax
  __int64 *v4; // rbx
  int v5; // r15d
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
  int SegmentationOffloadPacketCount; // eax
  _QWORD *v21; // rdx
  int j; // eax
  __int64 v23; // [rsp+20h] [rbp-88h]
  __int64 v24; // [rsp+28h] [rbp-80h]
  __int64 v25; // [rsp+30h] [rbp-78h]
  __int64 v26; // [rsp+38h] [rbp-70h]
  __int64 v27; // [rsp+40h] [rbp-68h]
  __int64 v28; // [rsp+50h] [rbp-58h]
  __int64 v29; // [rsp+60h] [rbp-48h]
  __int64 v30; // [rsp+68h] [rbp-40h]
  __int64 v31; // [rsp+70h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h] BYREF

  result = &retaddr;
  v4 = *a2;
  v5 = a3;
  for ( i = *((_WORD *)a2 + 24); v4; result = (_UNKNOWN **)IppSendDatagramsCommon(0, v12, *a1, (_DWORD)v13, (_DWORD)a2) )
  {
    v9 = v4;
    if ( *((_DWORD *)v4 + 40) || *((_DWORD *)v4 + 80) )
    {
      v10 = -1;
    }
    else
    {
      v10 = i;
    }
    *((_WORD *)a2 + 24) = v10;
    *a2 = v4;
    v4 = (__int64 *)*v4;
    *v9 = 0LL;
    if ( v5 != 36 && (unk_1402338A2 & 0x40) != 0 )
    {
      v14 = a2[4];
      v15 = *(unsigned __int16 *)(*a1 + 28LL);
      if ( v15 == 2 )
      {
        v21 = (_QWORD *)(*a2)[1];
        if ( *((_DWORD *)*a2 + 40) || *((_DWORD *)*a2 + 80) )
        {
          IppGetSegmentationOffloadPacketCount((__int64)*a2);
        }
        else
        {
          for ( j = 0; v21; ++j )
          {
            v21 = (_QWORD *)*v21;
          }
        }
        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(*((unsigned __int16 *)a2 + 28), &TCPIP_SEND_SLOW_PATH, a3);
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
          SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount((__int64)*a2);
        }
        else
        {
          for ( SegmentationOffloadPacketCount = 0; v19; ++SegmentationOffloadPacketCount )
          {
            v19 = (_QWORD *)*v19;
          }
        }
        LODWORD(v31) = 6;
        LODWORD(v30) = SegmentationOffloadPacketCount;
        LODWORD(v29) = v5;
        LODWORD(v28) = v14 != 0LL ? 0x10 : 0;
        LODWORD(v27) = v28;
        LODWORD(v26) = 0;
        LODWORD(v25) = 0;
        LODWORD(v24) = v15;
        LODWORD(v23) = *((unsigned __int16 *)a2 + 28);
        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
          (unsigned int)v28,
          &TCPIP_SEND_SLOW_PATH,
          *((unsigned __int16 *)a2 + 28),
          v18,
          v23,
          v24,
          v25,
          v26,
          v27,
          v17,
          v28,
          v16,
          v29,
          v30,
          v31);
      }
    }
    v11 = *a1 + 72 * (*(unsigned __int16 *)(a1[5] + 4LL) + 7LL);
    *((_DWORD *)*a2 + 34) &= ~0x2000000u;
    v12 = *(_BYTE *)(a1[5] + 14LL);
    if ( (v12 & 0x10) != 0 )
    {
      v13 = *(__int64 **)(v11 + 64);
    }
    else
    {
      v13 = a2[1];
    }
  }
  return result;
}
