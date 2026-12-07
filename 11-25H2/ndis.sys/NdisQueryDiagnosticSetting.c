/*
 * XREFs of NdisQueryDiagnosticSetting
 * Callers:
 *     <none>
 * Callees:
 *     wcscmp_0
 *     WPP_RECORDER_SF_S
 *     WPP_RECORDER_SF_SD
 */

__int64 __fastcall NdisQueryDiagnosticSetting(const wchar_t *a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  int MessageGuid; // [rsp+20h] [rbp-28h]

  if ( !wcscmp_0(a1, L"NblTracking") )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_SD(WPP_GLOBAL_Control->AutoLogContext, v2, v3, 0xFu, MessageGuid, a1);
    }
    return *(unsigned int *)ndisNblTrackerMode;
  }
  else if ( !wcscmp_0(a1, L"OidWatchdogTimeout") )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_SD(WPP_GLOBAL_Control->AutoLogContext, v5, v6, 0x10u, MessageGuid, a1);
    }
    return *(unsigned int *)ndisWatchdogOidTimeout;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_S(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        0x1Bu,
        0x11u,
        (LPGUID)&WPP_278df6429ffd39c618d812b2afa11737_Traceguids,
        a1);
    }
    return 0xFFFFFFFFLL;
  }
}
