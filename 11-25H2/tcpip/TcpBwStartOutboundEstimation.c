/*
 * XREFs of TcpBwStartOutboundEstimation @ 0x1400A8080
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1400AAF04 (TcpUpdatePathInfoTcb.c)
 *     TcpSetTcbConnectionObject @ 0x1400C1708 (TcpSetTcbConnectionObject.c)
 * Callees:
 *     WPP_SF_qDD @ 0x1400A7384 (WPP_SF_qDD.c)
 *     TcpUpdateTcbEstats @ 0x1400A8350 (TcpUpdateTcbEstats.c)
 */

char __fastcall TcpBwStartOutboundEstimation(__int64 a1, char a2)
{
  int v5; // [rsp+20h] [rbp-18h]
  BOOL v6; // [rsp+28h] [rbp-10h]

  *(_WORD *)(a1 + 776) |= 0x40u;
  if ( (int)TcpUpdateTcbEstats() < 0 )
    return 0;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 40LL));
  if ( a2 )
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 44LL) = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v6 = a2 != 0;
    v5 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 40LL);
    WPP_SF_qDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x16u,
      (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
      a1,
      v5,
      v6);
  }
  return 1;
}
