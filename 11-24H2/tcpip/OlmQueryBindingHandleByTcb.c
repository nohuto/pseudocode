/*
 * XREFs of OlmQueryBindingHandleByTcb @ 0x1400B4E14
 * Callers:
 *     TcpEnqueueTcbSend @ 0x140033130 (TcpEnqueueTcbSend.c)
 *     TcpShutdownTcb @ 0x1400841A4 (TcpShutdownTcb.c)
 *     TcpTcbHeaderSend @ 0x1400A9E68 (TcpTcbHeaderSend.c)
 *     TcpDequeueTcbSend @ 0x1400B28B0 (TcpDequeueTcbSend.c)
 *     TcpRtoTimeout @ 0x1400B7620 (TcpRtoTimeout.c)
 *     TcpProbeTcbSend @ 0x1400B815C (TcpProbeTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmQueryBindingHandleByTcb(__int64 a1)
{
  __int64 v1; // rdx
  __int16 v2; // ax

  v1 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 32) + 8LL) + 24LL);
  v2 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL);
  if ( v2 == 2 )
  {
    if ( (*(_DWORD *)(v1 + 176) & 1) != 0 )
      return *(_QWORD *)(v1 + 48);
  }
  else if ( v2 == 23 && (*(_DWORD *)(v1 + 176) & 2) != 0 )
  {
    return *(_QWORD *)(v1 + 72);
  }
  return 0LL;
}
