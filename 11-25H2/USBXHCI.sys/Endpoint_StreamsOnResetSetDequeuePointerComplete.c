/*
 * XREFs of Endpoint_StreamsOnResetSetDequeuePointerComplete
 * Callers:
 *     Endpoint_OnResetSetDequeuePointer
 *     Endpoint_OnResetSetDequeuePointerCompletion
 * Callees:
 *     ESM_AddEsmEvent
 *     WPP_RECORDER_SF_dddd
 */

void __fastcall Endpoint_StreamsOnResetSetDequeuePointerComplete(__int64 *a1, int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  signed __int32 v4; // edi

  v2 = *a1;
  v3 = *(_QWORD *)(*a1 + 152);
  v4 = _InterlockedIncrement((volatile signed __int32 *)(v3 + 20));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_dddd(
      *(PVOID *)(v2 + 88),
      5u,
      0xDu,
      0x2Bu,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(v2 + 16) + 143LL),
      *(_DWORD *)(v2 + 160),
      a2,
      v4);
  }
  if ( v4 == *(_DWORD *)(v3 + 8) )
  {
    *(_DWORD *)(v2 + 312) = 0;
    ESM_AddEsmEvent(v2, 16);
  }
}
