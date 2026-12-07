/*
 * XREFs of Endpoint_OnCancelEndpointConfigureCompletion
 * Callers:
 *     <none>
 * Callees:
 *     Controller_ReportFatalError
 *     Endpoint_SendClearStallTransfer
 *     ESM_AddEsmEvent
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddL
 */

void __fastcall Endpoint_OnCancelEndpointConfigureCompletion(__int64 a1, int a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a1 + 48);
  if ( a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dd(
        *(PVOID *)(v2 + 88),
        4u,
        0xDu,
        0x4Fu,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v2 + 16) + 143LL),
        *(_DWORD *)(v2 + 160));
    }
  }
  else
  {
    if ( *(_BYTE *)(a1 + 60) == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dd(
          *(PVOID *)(v2 + 88),
          4u,
          0xDu,
          0x50u,
          (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
          *(unsigned __int8 *)(*(_QWORD *)(v2 + 16) + 143LL),
          *(_DWORD *)(v2 + 160));
      }
      Endpoint_SendClearStallTransfer((unsigned __int8 *)v2);
      return;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(v2 + 88),
        2u,
        0xDu,
        0x51u,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v2 + 16) + 143LL),
        *(_DWORD *)(v2 + 160),
        *(unsigned __int8 *)(a1 + 60));
    }
    Controller_ReportFatalError(*(_QWORD *)v2, 2u, 4125, 0LL, *(_QWORD *)(v2 + 16), v2, 0LL);
  }
  _m_prefetchw((const void *)(v2 + 32));
  if ( (_InterlockedOr((volatile signed __int32 *)(v2 + 32), 2u) & 2) == 0 )
  {
    ESM_AddEsmEvent(v2, 12);
  }
}
