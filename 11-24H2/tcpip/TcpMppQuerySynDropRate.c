/*
 * XREFs of TcpMppQuerySynDropRate @ 0x1400E0130
 * Callers:
 *     TcpReceive @ 0x1400098A4 (TcpReceive.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x14002DA50 (TcpTimerUpdateNextExpirationTick.c)
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 */

__int64 __fastcall TcpMppQuerySynDropRate(__int64 a1, signed __int32 *a2, _DWORD *a3, int a4)
{
  LONG StateEvent; // eax
  __int16 v9; // di
  BOOL v10; // esi
  __int64 result; // rax
  signed __int32 v12; // eax
  signed __int32 v13; // ecx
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
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          16LL,
          &WPP_4313c04422673c7b417a57f28dd5cf1b_Traceguids,
          StateEvent != 0);
      }
      v16 = a4 + 10;
      if ( !v16 )
        v16 = 1;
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
