/*
 * XREFs of TcpTimerMppTimeoutHandler @ 0x1400B64B0
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1400B5FE0 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     WPP_SF_DDDDI @ 0x14015107C (WPP_SF_DDDDI.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x140151D88 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpPartitionStopMppEvaluation @ 0x140151FC4 (TcpPartitionStopMppEvaluation.c)
 *     TcpMppEvaluateFootprint @ 0x14015327C (TcpMppEvaluateFootprint.c)
 *     TcpMppNotifyConsumerStop @ 0x1401535B4 (TcpMppNotifyConsumerStop.c)
 *     TcpMppStartEpisode @ 0x1401538F0 (TcpMppStartEpisode.c)
 */

bool __fastcall TcpTimerMppTimeoutHandler(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  int v4; // r15d
  unsigned int v7; // r12d
  LONG StateEvent; // r14d
  LONG v9; // ebx
  int v10; // esi
  signed __int32 v11; // ebp
  unsigned __int32 v12; // eax
  unsigned __int32 v13; // ecx
  __int64 v14; // r8
  signed __int32 v15; // edx
  bool v16; // bp
  unsigned int v18; // eax
  unsigned __int64 v19; // rbx
  int v20; // r14d
  unsigned int v21; // r13d
  unsigned __int16 v22; // cx
  int v23; // edx
  char v24; // al
  int v25; // ecx
  unsigned int v26; // ebx
  __int64 v27; // r8
  __int64 v28; // r8
  unsigned __int64 v29; // [rsp+48h] [rbp-60h] BYREF
  unsigned __int64 MicrosecondCount; // [rsp+50h] [rbp-58h] BYREF

  v4 = *(_DWORD *)(a1 + 208);
  v7 = a2;
  StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
  v9 = KeReadStateEvent(HighNonPagedPoolEvent);
  v10 = 0;
  v11 = _InterlockedCompareExchange(&dword_1402329D8, v9, v9 == 0);
  if ( _InterlockedCompareExchange(&dword_1402329D4, StateEvent, StateEvent == 0) == StateEvent )
  {
    v12 = _InterlockedExchangeAdd(&dword_140232A60, 0);
    v13 = _InterlockedExchangeAdd(&dword_140232A64, 0);
    if ( v9 || !v12 || v13 <= v12 )
      goto LABEL_3;
  }
  else if ( !StateEvent )
  {
    goto LABEL_3;
  }
  if ( (unsigned __int8)TcpMppEvaluateFootprint() )
    TcpMppStartEpisode(v7, a4);
LABEL_3:
  if ( v9 != v11 && v9 && !_InterlockedExchangeAdd(&dword_140232A0C, 0) )
    _InterlockedIncrement64((_QWORD *)&xmmword_1402335E0 + 1);
  do
  {
    v14 = *(unsigned int *)(a1 + 208);
    v15 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1402329C0, 0);
    *(_DWORD *)(a1 + 208) = v15;
    *(_DWORD *)(a1 + 212) = HIDWORD(TcpMpcb[2 * (v15 & 1) + 1]);
    *(_QWORD *)(a1 + 216) = TcpMpcb[2 * (v15 & 1)];
  }
  while ( (_DWORD)v14 != v15 );
  v16 = !v9 || _InterlockedExchangeAdd(&dword_140232A0C, 0);
  if ( v4 != *(_DWORD *)(a1 + 208) )
  {
    if ( !*(_BYTE *)(a1 + 200) )
    {
      _InterlockedIncrement((_DWORD *)&qword_1402329C0 + 1);
      *(_BYTE *)(a1 + 200) = 1;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDDDI(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12LL,
        v14,
        v7,
        v4,
        *(_DWORD *)(a1 + 208),
        *(_DWORD *)(a1 + 212),
        *(_QWORD *)(a1 + 216));
    }
  }
  if ( *(_BYTE *)(a1 + 200) )
  {
    v18 = (unsigned __int16)PartitionCount / a3;
    if ( !v18 )
      v18 = 1;
    v19 = 0x3DEuLL / v18;
    MicrosecondCount = TcpQueryMicrosecondCount(v7, 0);
    v20 = 0;
    v21 = v7;
    v29 = MicrosecondCount + v19;
    v22 = PartitionCount;
    if ( v7 < (unsigned __int16)PartitionCount )
    {
      do
      {
        v23 = *(_DWORD *)(a1 + 212);
        if ( !v23 )
          break;
        v24 = TcpPartitionStartOrContinueMppEvaluation(
                (unsigned int)PartitionTable + 192 * v21,
                a2,
                (unsigned int)&MicrosecondCount,
                (unsigned int)&v29,
                v23,
                a1 + 216);
        v29 += v19;
        v25 = v10 + 1;
        ++v20;
        v21 += a3;
        if ( !v24 )
          v25 = v10;
        v10 = v25;
        v22 = PartitionCount;
      }
      while ( v21 < (unsigned __int16)PartitionCount );
      if ( v10 != v20 )
        return *(_BYTE *)(a1 + 200) || v16;
      v7 = a2;
    }
    v26 = v7;
    if ( v7 < v22 )
    {
      do
      {
        if ( !*(_DWORD *)(a1 + 212) )
          break;
        TcpPartitionStopMppEvaluation((char *)PartitionTable + 192 * v26);
        v26 += a3;
      }
      while ( v26 < (unsigned __int16)PartitionCount );
    }
    v27 = *(unsigned int *)(a1 + 208);
    *(_BYTE *)(a1 + 200) = 0;
    TcpMppNotifyConsumerStop(v7, a4, v27);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDDDI(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        13LL,
        v28,
        v7,
        v4,
        *(_DWORD *)(a1 + 208),
        *(_DWORD *)(a1 + 212),
        *(_QWORD *)(a1 + 216));
    }
  }
  return *(_BYTE *)(a1 + 200) || v16;
}
