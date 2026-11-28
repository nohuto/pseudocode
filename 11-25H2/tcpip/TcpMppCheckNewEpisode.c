/*
 * XREFs of TcpMppCheckNewEpisode @ 0x1400EDD40
 * Callers:
 *     TcpMppNotifyConsumerStop @ 0x1401535B4 (TcpMppNotifyConsumerStop.c)
 * Callees:
 *     TcpMppEvaluateFootprint @ 0x14015327C (TcpMppEvaluateFootprint.c)
 *     TcpMppStartEpisode @ 0x1401538F0 (TcpMppStartEpisode.c)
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
  v6 = _InterlockedCompareExchange(&dword_1402329D8, v5, v5 == 0);
  if ( _InterlockedCompareExchange(&dword_1402329D4, StateEvent, StateEvent == 0) == StateEvent )
  {
    v7 = _InterlockedExchangeAdd(&dword_140232A60, 0);
    v8 = _InterlockedExchangeAdd(&dword_140232A64, 0);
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
  if ( !_InterlockedExchangeAdd(&dword_140232A0C, 0) )
    _InterlockedIncrement64((_QWORD *)&xmmword_1402335E0 + 1);
  return result;
}
