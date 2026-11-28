/*
 * XREFs of TcpComputeRtoTcbSend @ 0x1400B4F20
 * Callers:
 *     TcpTcbProcessNonCumulativeAck @ 0x1400A0A64 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpEnterLossRecovery @ 0x1400AD16C (TcpEnterLossRecovery.c)
 *     TcpDequeueTcbSend @ 0x1400B2C70 (TcpDequeueTcbSend.c)
 *     TcpPtoTimeout @ 0x1400B5ABC (TcpPtoTimeout.c)
 *     TcpRackTimeout @ 0x1400B88E0 (TcpRackTimeout.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400B58AC (McTemplateK0pq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpComputeRtoTcbSend(__int64 a1)
{
  int v1; // edi
  int v3; // r11d
  unsigned int v4; // r9d
  char v5; // si
  unsigned int v6; // ebx
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // ebx
  unsigned int v10; // ecx
  __int16 v11; // r10
  unsigned int v12; // ecx
  unsigned __int64 v13; // rdx
  unsigned int v14; // r11d
  unsigned int v15; // edx
  unsigned int v16; // ecx
  int v18; // edx
  int v19; // ecx
  _QWORD v20[2]; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_DWORD *)(a1 + 140);
  v3 = *(_DWORD *)(a1 + 112);
  v4 = v1 - *(_DWORD *)(a1 + 136);
  v5 = *(_BYTE *)(a1 + 752);
  if ( v3 < 4 )
  {
    v9 = *(unsigned __int16 *)(a1 + 780) << v5;
  }
  else
  {
    v6 = *(unsigned __int16 *)(a1 + 778);
    v7 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
    if ( v6 <= v7 )
      v6 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
    v8 = v7 + 56;
    v9 = v6 << v5;
    if ( v8 > v9 )
      v9 = v8;
  }
  v10 = *(_DWORD *)(a1 + 772);
  if ( v10 - 1 > 0xFFFFFFFD || (v18 = *(_DWORD *)(a1 + 748), v10 >= v18 + v9) )
  {
    if ( v3 < 4 && *(_WORD *)(a1 + 780) == 1000 && *(_BYTE *)(a1 + 789) == 4 )
    {
      v19 = *(_DWORD *)(a1 + 748);
      if ( v19 + v9 > 0x5208 )
        v9 = 21000 - v19;
    }
  }
  else
  {
    v9 = v10 - v18;
  }
  v11 = *(_WORD *)(a1 + 128);
  if ( v9 > 0xEA60 )
    v9 = 60000;
  if ( (((*(_WORD *)(a1 + 128) & 0x80) == 0) & (*(_BYTE *)(a1 + 797) >> 3)) == 0
    || v1 != *(_DWORD *)(a1 + 144)
    || (*(_DWORD *)(a1 + 124) & 0xC0000) == 0x40000
    || v5
    || v3 < 4 )
  {
    goto LABEL_28;
  }
  v12 = *(_DWORD *)(a1 + 160);
  if ( v12 >= *(_DWORD *)(a1 + 196) )
    v12 = *(_DWORD *)(a1 + 196);
  if ( v12 <= v4 || (v13 = *(_QWORD *)(a1 + 448)) != 0 && v13 <= v4 )
  {
    v14 = *(_DWORD *)(a1 + 176);
    v15 = (*(_DWORD *)(a1 + 712) >> 3) / 0x3E8u;
    if ( v4 > v14 )
      v16 = 2 * v15 + 2;
    else
      v16 = (*(_DWORD *)(a1 + 712) >> 3) / 0x3E8u + (*(_DWORD *)(a1 + 712) >> 3) / 0x7D0u + 200;
    if ( v9 >= v16 )
    {
      if ( v4 > v14 )
        v9 = 2 * v15 + 2;
      else
        v9 = (*(_DWORD *)(a1 + 712) >> 3) / 0x3E8u + (*(_DWORD *)(a1 + 712) >> 3) / 0x7D0u + 200;
    }
    *(_WORD *)(a1 + 128) = v11 & 0xFF9F | 0x20;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && byte_1402338A2 < 0 )
    {
      v20[0] = a1;
      v20[1] = 0LL;
      McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, v20, a1, 1);
    }
  }
  else
  {
LABEL_28:
    *(_WORD *)(a1 + 128) = v11 & 0xFF9F;
  }
  return v9;
}
