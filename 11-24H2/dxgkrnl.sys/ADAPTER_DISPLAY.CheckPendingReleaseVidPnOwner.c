/*
 * XREFs of ?CheckPendingReleaseVidPnOwner@ADAPTER_DISPLAY@@QEAAXXZ
 * Callers:
 *     ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     _lambda_2f1d6853485b5d874e628a4c686a9f7b_::_lambda_invoker_cdecl_
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::CheckPendingReleaseVidPnOwner(ADAPTER_DISPLAY *this)
{
  unsigned int i; // ebx

  for ( i = 0; i < *((_DWORD *)this + 24); ++i )
  {
    if ( *(_BYTE *)(4024LL * i + *((_QWORD *)this + 16) + 765) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 6364;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"!m_pDisplaySource[VidPnSourceId].m_PendingReleaseVidPnOwner",
        6364LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
}
