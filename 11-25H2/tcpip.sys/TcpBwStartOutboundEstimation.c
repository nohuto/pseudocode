/*
 * XREFs of TcpBwStartOutboundEstimation
 * Callers:
 *     TcpSetTcbConnectionObject
 *     TcpUpdatePathInfoTcb
 * Callees:
 *     TcpUpdateTcbEstats
 *     WPP_SF_qDD
 */

char __fastcall TcpBwStartOutboundEstimation(__int64 a1, char a2)
{
  int v5; // [rsp+20h] [rbp-18h]
  BOOL v6; // [rsp+28h] [rbp-10h]

  *(_WORD *)(a1 + 776) |= 0x40u;
  if ( (int)TcpUpdateTcbEstats(a1) < 0 )
  {
    return 0;
  }
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 40LL));
  if ( a2 )
  {
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 44LL) = 1;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    v6 = a2 != 0;
    v5 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 40LL);
    WPP_SF_qDD(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1, v5, v6);
  }
  return 1;
}
