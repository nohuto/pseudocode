/*
 * XREFs of TcpMppStartEpisode
 * Callers:
 *     TcpMppCheckNewEpisode
 *     TcpTimerMppTimeoutHandler
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     McTemplateK0qqxxqqq_EtwWriteTransfer
 *     TcpMppStartEpoch
 *     WPP_SF_DDIIDDDD
 */

__int64 __fastcall TcpMppStartEpisode(__int64 a1, __int64 a2)
{
  int v2; // ebx
  unsigned int v3; // edi
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // [rsp+20h] [rbp-48h]
  __int64 v8; // [rsp+38h] [rbp-30h]
  __int64 v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+48h] [rbp-20h]
  int v11; // [rsp+50h] [rbp-18h]

  v2 = a2;
  v3 = a1;
  result = (unsigned int)_InterlockedCompareExchange(&dword_140232B4C, 1, 0);
  if ( !(_DWORD)result )
  {
    v5 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    qword_140232B30 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v6 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - qword_140232B38;
    qword_140232B38 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( v6 > 600000000 )
    {
      _InterlockedAdd64((_QWORD *)&xmmword_1402336F0 + 1, 1uLL);
    }
    if ( (unk_1402339C7 & 1) != 0 )
    {
      McTemplateK0qqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_MPP_NPP_EVALUATION,
        *(__int64 *)&SharedUserData.SystemTime.LowPart,
        dword_140232BA8,
        dword_140232BAC,
        dword_140232BA4,
        dword_140232B9C,
        dword_140232B98,
        dword_140232B94);
    }
    if ( (unk_1402339C3 & 0x10) != 0 )
    {
      McTemplateK0qqxxqqq_EtwWriteTransfer(
        a1,
        a2,
        v5,
        dword_140232B14,
        dword_140232B18,
        qword_140232B30,
        qword_140232B38,
        dword_140232BA4,
        dword_140232B98,
        dword_140232BA0);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      v11 = dword_140232BA0;
      LODWORD(v10) = dword_140232B94;
      LODWORD(v9) = dword_140232B98;
      LODWORD(v8) = dword_140232BA4;
      LODWORD(v7) = dword_140232B18;
      WPP_SF_DDIIDDDD(
        WPP_GLOBAL_Control->Logger,
        a2,
        v5,
        dword_140232B14,
        v7,
        qword_140232B30,
        qword_140232B38,
        v8,
        v9,
        v10,
        v11);
    }
    return TcpMppStartEpoch(v3, v2, &qword_140232B30);
  }
  return result;
}
