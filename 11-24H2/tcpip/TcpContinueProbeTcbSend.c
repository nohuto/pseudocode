/*
 * XREFs of TcpContinueProbeTcbSend @ 0x1400A34A0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1400A3590 (TcpComputeProbeRtoTcbSend.c)
 *     WPP_SF_qDD @ 0x1400A6FC4 (WPP_SF_qDD.c)
 */

void __fastcall TcpContinueProbeTcbSend(__int64 a1)
{
  char v1; // al
  unsigned __int8 v3; // dl
  int v4; // eax
  unsigned int LockArray_high; // ebx
  int v6; // edi
  unsigned __int64 MicrosecondCount; // rax

  v1 = *(_BYTE *)(a1 + 753);
  v3 = v1 + 1;
  *(_BYTE *)(a1 + 753) = v1 + 1;
  if ( v1 == -1 )
  {
    *(_BYTE *)(a1 + 753) = -1;
    v3 = -1;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15LL,
      &WPP_e4ba86d8b183312084494e00b2278d6a_Traceguids,
      a1,
      v3,
      *(_DWORD *)(a1 + 136));
  }
  *(_DWORD *)(a1 + 748) = 0;
  *(_BYTE *)(a1 + 752) = 0;
  v4 = TcpComputeProbeRtoTcbSend(a1);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = v4;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  TcpStartTimerTcbInternal(a1, 0, v6, MicrosecondCount / 0x3E8, LockArray_high, 0);
}
