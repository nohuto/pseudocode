/*
 * XREFs of TcpBwStopOutboundEstimation @ 0x1400A7A90
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1400AAB44 (TcpUpdatePathInfoTcb.c)
 *     TcpSetTcbConnectionObject @ 0x1400C1348 (TcpSetTcbConnectionObject.c)
 * Callees:
 *     WPP_SF_qDD @ 0x1400A6FC4 (WPP_SF_qDD.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1400A7B40 (TcpBwAbortAllOutboundEstimation.c)
 */

__int64 __fastcall TcpBwStopOutboundEstimation(__int64 a1, char a2)
{
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-18h]
  BOOL v5; // [rsp+28h] [rbp-10h]

  if ( a2 )
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 44LL) = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v5 = a2 != 0;
    v4 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 40LL);
    WPP_SF_qDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x17u,
      (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
      a1,
      v4,
      v5);
  }
  result = (unsigned int)_InterlockedExchangeAdd(
                           (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 40LL),
                           0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return TcpBwAbortAllOutboundEstimation(a1);
  return result;
}
