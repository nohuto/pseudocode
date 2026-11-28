/*
 * XREFs of TcpPaceSend @ 0x140108058
 * Callers:
 *     TcpSackRetransmitTcbSend @ 0x1400AD5F0 (TcpSackRetransmitTcbSend.c)
 * Callees:
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1400A18D4 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall TcpPaceSend(__int64 a1, int *a2, int a3, int a4, unsigned int a5, unsigned int a6)
{
  int MicrosecondCount; // eax
  int v11; // ebx
  __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned int v14; // esi
  int v15; // ecx
  int v16; // [rsp+20h] [rbp-98h]
  int v17; // [rsp+28h] [rbp-90h]
  int v18; // [rsp+50h] [rbp-68h]
  unsigned __int128 v19; // [rsp+60h] [rbp-58h] BYREF

  MicrosecondCount = TcpQueryMicrosecondCount(a6, *((_DWORD *)qword_14022D718 + 16 * (unsigned __int64)a6) == 0);
  v11 = MicrosecondCount;
  v12 = *(unsigned int *)(a1 + 504);
  if ( (*(_DWORD *)(a1 + 120) & 0x8000000) != 0 )
  {
    v13 = v12 * (unsigned __int64)(unsigned int)(MicrosecondCount - *(_DWORD *)(a1 + 508)) / 0x3E8;
    v14 = v13;
    if ( !*(_WORD *)(a1 + 812) )
    {
      v15 = 5000;
      if ( *(_DWORD *)(a1 + 176) < 0x1388u )
        v15 = *(_DWORD *)(a1 + 176);
      if ( (unsigned int)v13 < 4 * v15 && (unsigned int)v13 < *a2 )
        v14 = 0;
    }
  }
  else
  {
    LODWORD(v13) = 16 * v12;
    v14 = 16 * v12;
  }
  if ( *a2 > v14 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402339C2 & 0x40) != 0 )
    {
      v18 = *a2;
      v17 = *(_DWORD *)(a1 + 160);
      v16 = *(_DWORD *)(a1 + 196);
      v19 = (unsigned __int64)a1;
      McTemplateK0pqqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_PACING_SEND_V1,
        (const GUID *)&v19,
        a1,
        v16,
        v17,
        a4,
        a3,
        v14,
        v13,
        v18);
    }
    *a2 = v14;
    if ( !*(_DWORD *)(a1 + 1200) )
      TcpStartTimerTcbInternal(a1, 5, 16, a5, a6, 5);
  }
  if ( *a2 )
  {
    *(_DWORD *)(a1 + 120) |= 0x8000000u;
    *(_DWORD *)(a1 + 508) = v11;
  }
}
