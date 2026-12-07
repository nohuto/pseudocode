/*
 * XREFs of ?ProcessModeChange@CRapidHpdInfo@@SA?AW4ProcessModeChangeResult@1@W4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAVCMonitorTopology@@@Z
 * Callers:
 *     ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 * Callees:
 *     ??0CRapidHpdInfo@@AEAA@PEAVCMonitorTopology@@AEBU_GUID@@@Z
 *     ?ResetTimer@CRapidHpdInfo@@AEAAXXZ
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CRapidHpdInfo::ProcessModeChange(__int64 a1, const struct _GUID *a2, struct CMonitorTopology *a3)
{
  int v5; // esi
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  CRapidHpdInfo *v8; // rbx
  __int64 v9; // rdi
  CRapidHpdInfo *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct CMonitorTopology *v14; // rsi
  CRapidHpdInfo *v15; // rax
  struct CMonitorTopology *v16; // rdx
  __int64 v17; // rax
  char v18; // di
  char v19; // si
  __int64 v20; // rax

  v5 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v8 = 0LL;
  v9 = UserSessionState + 58728;
  if ( !*(_BYTE *)(UserSessionState + 58744) )
  {
    FastGetProfileDword(0LL, 2LL, (__int64)L"RapidHpdTimeoutMs", 5000LL, UserSessionState + 58728);
    *(_BYTE *)(v9 + 16) = 1;
  }
  if ( !v5 )
  {
    return 0LL;
  }
  if ( v5 == 1 )
  {
    v11 = *(CRapidHpdInfo **)(v9 + 8);
    if ( v11 )
    {
      CRapidHpdInfo::ResetTimer(v11);
      return 4LL;
    }
    if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
    {
      v14 = *(struct CMonitorTopology **)(W32GetUserSessionState(v13, v12) + 58760);
      if ( !v14 )
      {
        return 2LL;
      }
      v15 = (CRapidHpdInfo *)Win32AllocPoolZInit(48LL, 1920168789LL);
      if ( v15 )
      {
        v16 = v14;
LABEL_14:
        v8 = CRapidHpdInfo::CRapidHpdInfo(v15, v16, a2);
      }
    }
    else
    {
      v15 = (CRapidHpdInfo *)Win32AllocPoolZInit(48LL, 1920168789LL);
      if ( v15 )
      {
        v16 = a3;
        goto LABEL_14;
      }
    }
    *(_QWORD *)(v9 + 8) = v8;
    return 2LL;
  }
  if ( v5 != 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 168);
  }
  v17 = *(_QWORD *)(v9 + 8);
  if ( v17 )
  {
    ++*(_DWORD *)(v17 + 20);
    return 3LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v18 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(v20 + 56744),
        3u,
        7u,
        0xAu,
        &WPP_56cf1673bd6e3ee14f9e40aa230460df_Traceguids);
    }
    return 1LL;
  }
}
