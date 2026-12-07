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
  result = (unsigned int)_InterlockedCompareExchange(&dword_140232A0C, 1, 0);
  if ( !(_DWORD)result )
  {
    v5 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    qword_1402329F0 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v6 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - qword_1402329F8;
    qword_1402329F8 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( v6 > 600000000 )
    {
      _InterlockedAdd64((_QWORD *)&xmmword_1402335D0 + 1, 1uLL);
    }
    if ( (unk_1402338A7 & 1) != 0 )
    {
      McTemplateK0qqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_MPP_NPP_EVALUATION,
        *(__int64 *)&SharedUserData.SystemTime.LowPart,
        dword_140232A68,
        dword_140232A6C,
        dword_140232A64,
        dword_140232A5C,
        dword_140232A58,
        dword_140232A54);
    }
    if ( (unk_1402338A3 & 0x10) != 0 )
    {
      McTemplateK0qqxxqqq_EtwWriteTransfer(
        a1,
        a2,
        v5,
        dword_1402329D4,
        dword_1402329D8,
        qword_1402329F0,
        qword_1402329F8,
        dword_140232A64,
        dword_140232A58,
        dword_140232A60);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      v11 = dword_140232A60;
      LODWORD(v10) = dword_140232A54;
      LODWORD(v9) = dword_140232A58;
      LODWORD(v8) = dword_140232A64;
      LODWORD(v7) = dword_1402329D8;
      WPP_SF_DDIIDDDD(
        WPP_GLOBAL_Control->Logger,
        a2,
        v5,
        dword_1402329D4,
        v7,
        qword_1402329F0,
        qword_1402329F8,
        v8,
        v9,
        v10,
        v11);
    }
    return TcpMppStartEpoch(v3, v2, &qword_1402329F0);
  }
  return result;
}
