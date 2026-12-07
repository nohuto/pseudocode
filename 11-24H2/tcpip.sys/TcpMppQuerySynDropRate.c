/*
 * XREFs of TcpMppQuerySynDropRate
 * Callers:
 *     TcpReceive
 * Callees:
 *     TcpTimerUpdateNextExpirationTick
 *     WPP_SF_d
 */

__int64 __fastcall TcpMppQuerySynDropRate(__int64 a1, signed __int32 *a2, _DWORD *a3, int a4)
{
  LONG StateEvent; // eax
  __int16 v9; // di
  BOOL v10; // esi
  __int64 result; // rax
  signed __int32 v12; // eax
  int v13; // ecx
  signed __int32 v14; // eax
  int v15; // edx
  int v16; // ebp
  signed int ActiveProcessorCount; // eax
  __int64 v18; // r12
  __int64 v19; // r13

  StateEvent = KeReadStateEvent(HighNonPagedPoolEvent);
  v9 = 0;
  v10 = StateEvent != 0;
  if ( !StateEvent || HIWORD(*(_DWORD *)a1) )
  {
    if ( (*(_DWORD *)a1 & 1) != v10 && !StateEvent )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_4313c04422673c7b417a57f28dd5cf1b_Traceguids, v10);
      }
      v16 = a4 + 10;
      if ( !v16 )
      {
        v16 = 1;
      }
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( ActiveProcessorCount > 0 )
      {
        v18 = 0LL;
        v19 = (unsigned int)ActiveProcessorCount;
        do
        {
          TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)((char *)TimerTable + v18), v16);
          v18 += 240LL;
          --v19;
        }
        while ( v19 );
      }
    }
    v12 = *a2;
    do
    {
      v13 = v12;
      v14 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_140232B00, 0);
      *a2 = v14;
      v15 = TcpMpcb[2 * (v14 & 1) + 1];
      *a3 = v15;
      v12 = *a2;
    }
    while ( v13 != *a2 );
    v9 = v15;
  }
  else
  {
    *a3 = 0;
  }
  *(_WORD *)(a1 + 2) = v9;
  result = v10 | *(_DWORD *)a1 & 0xFFFFFFFE;
  *(_DWORD *)a1 = result;
  return result;
}
