/*
 * XREFs of TcpInvokeCcb @ 0x140038280
 * Callers:
 *     TcpLastAckToClosedStateTcb @ 0x140032AD4 (TcpLastAckToClosedStateTcb.c)
 *     TcpCreateTimeWaitTcb @ 0x140036264 (TcpCreateTimeWaitTcb.c)
 *     TcpShutdownTcb @ 0x1400841A4 (TcpShutdownTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9350 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpShutdownTimeWaitTcb @ 0x1400B83E0 (TcpShutdownTimeWaitTcb.c)
 *     TcpShutdownSynTcb @ 0x1400BC144 (TcpShutdownSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1400BC3D0 (TcpCompleteAcceptSynTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E29DC (TcpCreateAndAcceptTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1401519C8 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x140151B28 (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpInvokeCcb(__int16 a1, int a2, int a3, __int64 a4, __int64 a5, __int16 a6, __int16 a7, int a8)
{
  __int64 *v8; // rcx
  _WORD Argument2[2]; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+24h] [rbp-34h]
  int v11; // [rsp+28h] [rbp-30h]
  int v12; // [rsp+2Ch] [rbp-2Ch]
  __int64 v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+38h] [rbp-20h]
  __int16 v15; // [rsp+40h] [rbp-18h]
  __int16 v16; // [rsp+42h] [rbp-16h]
  int v17; // [rsp+44h] [rbp-14h]
  int v18; // [rsp+48h] [rbp-10h]
  int v19; // [rsp+4Ch] [rbp-Ch]

  Argument2[0] = a1;
  v8 = *(__int64 **)(a4 + 16);
  Argument2[1] = 0;
  v12 = 0;
  v10 = a2;
  v11 = a3;
  v13 = *v8;
  v14 = a5;
  v15 = a6;
  v16 = a7;
  v17 = *((_DWORD *)v8 + 2);
  v18 = a8;
  v19 = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
}
