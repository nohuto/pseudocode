/*
 * XREFs of TcpBeginProbeTcbSend
 * Callers:
 *     TcpTcbCarefulDatagram
 *     TcpTcbSend
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqq_EtwWriteTransfer
 *     TcpComputeProbeRtoTcbSend
 *     TcpQueryMicrosecondCount
 *     TcpStartTimerTcbInternal
 */

void __fastcall TcpBeginProbeTcbSend(__int64 a1)
{
  int v2; // eax
  unsigned int LockArray_high; // ebx
  int v4; // edi
  unsigned __int64 MicrosecondCount; // rax
  int v6; // eax
  int v7; // [rsp+20h] [rbp-38h]
  int v8; // [rsp+28h] [rbp-30h]
  GUID v9; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402339C3 & 2) != 0 )
  {
    v6 = *(_DWORD *)(a1 + 136);
    v8 = 0;
    *(_QWORD *)v9.Data4 = 0LL;
    *(_QWORD *)&v9.Data1 = a1;
    v7 = v6;
    McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_ZERO_WINDOW_PROBING_BEGIN, &v9, a1, v7, v8);
  }
  *(_DWORD *)(a1 + 124) |= 0x20u;
  *(_WORD *)(a1 + 752) = 0;
  *(_DWORD *)(a1 + 748) = 0;
  v2 = TcpComputeProbeRtoTcbSend(a1);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = v2;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  TcpStartTimerTcbInternal(a1, 0, v4, MicrosecondCount / 0x3E8, LockArray_high, 0);
}
