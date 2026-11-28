/*
 * XREFs of TcpMppCheckNewEpisode @ 0x1400EDE40
 * Callers:
 *     TcpMppNotifyConsumerStop @ 0x1401537D4 (TcpMppNotifyConsumerStop.c)
 * Callees:
 *     TcpMppEvaluateFootprint @ 0x14015349C (TcpMppEvaluateFootprint.c)
 *     TcpMppStartEpisode @ 0x140153B10 (TcpMppStartEpisode.c)
 */

__int64 __fastcall TcpMppCheckNewEpisode(unsigned int a1, unsigned int a2)
{
  LONG StateEvent; // ebp
  unsigned int v5; // ebx
  signed __int32 v6; // esi
  unsigned __int32 v7; // ecx
  unsigned __int32 v8; // edx
  __int64 result; // rax

  StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
  v5 = KeReadStateEvent(HighNonPagedPoolEvent);
  v6 = _InterlockedCompareExchange(&dword_140232B18, v5, v5 == 0);
  if ( _InterlockedCompareExchange(&dword_140232B14, StateEvent, StateEvent == 0) == StateEvent )
  {
    v7 = _InterlockedExchangeAdd(&dword_140232BA0, 0);
    v8 = _InterlockedExchangeAdd(&dword_140232BA4, 0);
    if ( v5 || !v7 || v8 <= v7 )
      goto LABEL_3;
  }
  else if ( !StateEvent )
  {
    goto LABEL_3;
  }
  if ( (unsigned __int8)TcpMppEvaluateFootprint() )
    TcpMppStartEpisode(a1, a2);
LABEL_3:
  if ( v5 == v6 || !v5 )
    return v5;
  result = v5;
  if ( !_InterlockedExchangeAdd(&dword_140232B4C, 0) )
    _InterlockedIncrement64((_QWORD *)&xmmword_140233700 + 1);
  return result;
}
