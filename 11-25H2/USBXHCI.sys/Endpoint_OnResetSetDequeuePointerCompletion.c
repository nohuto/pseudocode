/*
 * XREFs of Endpoint_OnResetSetDequeuePointerCompletion
 * Callers:
 *     <none>
 * Callees:
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     Endpoint_StreamsOnResetSetDequeuePointerComplete
 *     ESM_AddEsmEvent
 *     ESM_AddEvent
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_ddL
 */

void __fastcall Endpoint_OnResetSetDequeuePointerCompletion(__int64 a1, int a2, __int128 *a3)
{
  __int64 *v3; // rsi
  __int64 v6; // rbx
  int v7; // ecx

  v3 = *(__int64 **)(a1 + 48);
  v6 = *v3;
  if ( a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dd(
        *(PVOID *)(v6 + 88),
        4u,
        0xDu,
        0x2Cu,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v6 + 16) + 143LL),
        *(_DWORD *)(v6 + 160));
    }
  }
  else
  {
    v7 = *(unsigned __int8 *)(a1 + 60);
    if ( (_BYTE)v7 == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddd(
          *(PVOID *)(v6 + 88),
          4u,
          0xDu,
          0x2Eu,
          (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
          *(unsigned __int8 *)(*(_QWORD *)(v6 + 16) + 143LL),
          *(_DWORD *)(v6 + 160),
          *(unsigned __int16 *)(a1 + 34));
      }
      if ( *(_BYTE *)(v6 + 41) )
      {
        Endpoint_StreamsOnResetSetDequeuePointerComplete(v3, *(unsigned __int16 *)(a1 + 34));
      }
      else
      {
        *(_DWORD *)(v6 + 312) = 0;
        ESM_AddEvent((KSPIN_LOCK *)(v6 + 320), 16);
      }
      return;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(v6 + 88),
        2u,
        0xDu,
        0x2Du,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v6 + 16) + 143LL),
        *(_DWORD *)(v6 + 160),
        v7);
    }
    Controller_HwVerifierBreakIfEnabled(
      *(_QWORD *)v6,
      *(_QWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 24),
      128LL,
      "Set Dequeue pointer command following a Reset Endpoint command failed",
      (__int128 *)(a1 + 24),
      a3);
    Controller_ReportFatalError(*(_QWORD *)v6, 2u, 4122, 0LL, *(_QWORD *)(v6 + 16), v6, (__int64)a3);
  }
  *(_DWORD *)(v6 + 312) = -1073741823;
  _m_prefetchw((const void *)(v6 + 32));
  if ( (_InterlockedOr((volatile signed __int32 *)(v6 + 32), 2u) & 2) == 0 )
  {
    ESM_AddEsmEvent(v6, 12);
  }
}
