/*
 * XREFs of TcpMppStopEpoch
 * Callers:
 *     TcpMppNotifyConsumerStop
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     McTemplateK0qqqxxqqq_EtwWriteTransfer
 *     WPP_SF_DDDIIDDD
 */

__int64 __fastcall TcpMppStopEpoch(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-48h]
  __int64 v6; // [rsp+28h] [rbp-40h]
  __int64 v7; // [rsp+40h] [rbp-28h]
  __int64 v8; // [rsp+48h] [rbp-20h]
  __int64 v9; // [rsp+50h] [rbp-18h]

  v3 = qword_1402329C0 & 1;
  qword_1402329E8 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( (unk_1402338A7 & 1) != 0 )
  {
    McTemplateK0qqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_MPP_NPP_EVALUATION,
      a3,
      dword_140232A68,
      dword_140232A6C,
      dword_140232A64,
      dword_140232A5C,
      dword_140232A58,
      dword_140232A54);
  }
  if ( (unk_1402338A3 & 0x10) != 0 )
  {
    McTemplateK0qqqxxqqq_EtwWriteTransfer(
      2LL * v3,
      a2,
      a3,
      qword_1402329C0,
      dword_1402329D4,
      dword_1402329D8,
      qword_1402329E0,
      qword_1402329E8,
      TcpMpcb[2 * v3 + 1],
      HIDWORD(TcpMpcb[2 * v3 + 1]),
      dword_140232A64);
  }
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level )
  {
    result = WPP_GLOBAL_Control->Flags[0];
    if ( (result & 0x80u) != 0LL )
    {
      LODWORD(v9) = dword_140232A64;
      LODWORD(v8) = HIDWORD(TcpMpcb[2 * v3 + 1]);
      LODWORD(v7) = TcpMpcb[2 * v3 + 1];
      LODWORD(v6) = dword_1402329D8;
      LODWORD(v5) = dword_1402329D4;
      return WPP_SF_DDDIIDDD(
               WPP_GLOBAL_Control->Logger,
               2LL * v3,
               a3,
               qword_1402329C0,
               v5,
               v6,
               qword_1402329E0,
               qword_1402329E8,
               v7,
               v8,
               v9);
    }
  }
  return result;
}
