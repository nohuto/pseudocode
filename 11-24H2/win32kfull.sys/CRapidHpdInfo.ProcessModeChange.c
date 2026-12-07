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
  CRapidHpdInfo *v7; // rbx
  __int64 v8; // rdi
  CRapidHpdInfo *v10; // rcx
  __int64 v11; // rcx
  struct CMonitorTopology *v12; // rsi
  CRapidHpdInfo *v13; // rax
  struct CMonitorTopology *v14; // rdx
  __int64 v15; // rax
  char v16; // di
  char v17; // si
  __int64 v18; // rax

  v5 = a1;
  UserSessionState = W32GetUserSessionState(a1);
  v7 = 0LL;
  v8 = UserSessionState + 58728;
  if ( !*(_BYTE *)(UserSessionState + 58744) )
  {
    FastGetProfileDword(0LL, 2LL, (__int64)L"RapidHpdTimeoutMs", 5000LL, UserSessionState + 58728);
    *(_BYTE *)(v8 + 16) = 1;
  }
  if ( !v5 )
  {
    return 0LL;
  }
  if ( v5 == 1 )
  {
    v10 = *(CRapidHpdInfo **)(v8 + 8);
    if ( v10 )
    {
      CRapidHpdInfo::ResetTimer(v10);
      return 4LL;
    }
    if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
    {
      v12 = *(struct CMonitorTopology **)(W32GetUserSessionState(v11) + 58760);
      if ( !v12 )
      {
        return 2LL;
      }
      v13 = (CRapidHpdInfo *)Win32AllocPoolZInit(48LL, 1920168789LL);
      if ( v13 )
      {
        v14 = v12;
LABEL_14:
        v7 = CRapidHpdInfo::CRapidHpdInfo(v13, v14, a2);
      }
    }
    else
    {
      v13 = (CRapidHpdInfo *)Win32AllocPoolZInit(48LL, 1920168789LL);
      if ( v13 )
      {
        v14 = a3;
        goto LABEL_14;
      }
    }
    *(_QWORD *)(v8 + 8) = v7;
    return 2LL;
  }
  if ( v5 != 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 168);
  }
  v15 = *(_QWORD *)(v8 + 8);
  if ( v15 )
  {
    ++*(_DWORD *)(v15 + 20);
    return 3LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v16 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v18 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(v18 + 56744),
        3u,
        7u,
        0xAu,
        &WPP_56cf1673bd6e3ee14f9e40aa230460df_Traceguids);
    }
    return 1LL;
  }
}
