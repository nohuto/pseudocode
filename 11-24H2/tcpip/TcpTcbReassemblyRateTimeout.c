/*
 * XREFs of TcpTcbReassemblyRateTimeout @ 0x140154D4C
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1400B6A80 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     TcpTcbReassemblyEmptyList @ 0x1400A32D8 (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbSetReassembly @ 0x1400A4D90 (TcpTcbSetReassembly.c)
 *     TcpQueryTimerTcb @ 0x1400F25C0 (TcpQueryTimerTcb.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x140121D6C (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall TcpTcbReassemblyRateTimeout(__int64 a1)
{
  unsigned int LockArray_high; // edi
  unsigned __int64 MicrosecondCount; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  int v6; // r10d
  char v7; // dl
  int TimerTcb; // eax
  int v9; // [rsp+20h] [rbp-48h]
  unsigned __int128 v10; // [rsp+40h] [rbp-28h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v4 = *(_QWORD *)(a1 + 936);
  v5 = MicrosecondCount / 0x3E8;
  if ( (int)(*(_DWORD *)(v4 + 40) - MicrosecondCount / 0x3E8) <= 0 )
  {
    if ( *(_DWORD *)(v4 + 24) <= (unsigned int)(4 * *(_DWORD *)(a1 + 176))
      || *(_DWORD *)(a1 + 528) - *(_DWORD *)(v4 + 36) >= 0 )
    {
      *(_BYTE *)(v4 + 34) = 0;
      TcpTcbSetReassembly(a1, 1);
    }
    else
    {
      TcpTcbReassemblyEmptyList(a1);
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402339C3 & 4) != 0 )
      {
        v9 = *(_DWORD *)(a1 + 136);
        v10 = (unsigned __int64)a1;
        McTemplateK0pqqzq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_FLUSH_REASSEMBLY,
          (const GUID *)&v10,
          a1,
          v9);
      }
      *(_BYTE *)(*(_QWORD *)(a1 + 936) + 34LL) = 0;
    }
  }
  else
  {
    v6 = 2 * (*(_DWORD *)(v4 + 40) - MicrosecondCount / 0x3E8);
    v7 = -127;
    if ( !*(_DWORD *)(a1 + 1184) || (TimerTcb = TcpQueryTimerTcb(a1, 129, v5), TimerTcb > v6) )
      TcpStartTimerTcbInternal(a1, v7, v6, v5, LockArray_high, 8);
  }
}
