/*
 * XREFs of Endpoint_StreamsOnCancelSetDequeuePointerComplete
 * Callers:
 *     Endpoint_OnCancelSetDequeuePointer
 *     Endpoint_OnCancelSetDequeuePointerCompletion
 * Callees:
 *     ESM_AddEvent
 *     WPP_RECORDER_SF_dddd
 */

void __fastcall Endpoint_StreamsOnCancelSetDequeuePointerComplete(__int64 a1, int a2)
{
  __int64 v2; // rsi
  signed __int32 v4; // ebx

  v2 = *(_QWORD *)(a1 + 152);
  v4 = _InterlockedIncrement((volatile signed __int32 *)(v2 + 20));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_dddd(
      *(PVOID *)(a1 + 88),
      5u,
      0xDu,
      0x40u,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 16) + 143LL),
      *(_DWORD *)(a1 + 160),
      a2,
      v4);
  }
  if ( v4 == *(_DWORD *)(v2 + 8) )
  {
    ESM_AddEvent((KSPIN_LOCK *)(a1 + 320), 16);
  }
}
