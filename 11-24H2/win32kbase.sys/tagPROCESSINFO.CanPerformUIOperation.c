/*
 * XREFs of ?CanPerformUIOperation@tagPROCESSINFO@@QEBA_NW4UIOperation@@@Z
 * Callers:
 *     CheckSystemParametersAccess
 *     NtUserActivateKeyboardLayout
 *     NtUserChangeDisplaySettings
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserGetDC
 *     NtUserSetDisplayConfig
 *     NtUserSetSysColors
 *     UserGetDesktopDC
 * Callees:
 *     Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_DDD
 */

char __fastcall tagPROCESSINFO::CanPerformUIOperation(__int64 a1, unsigned int a2)
{
  int ProcessEffectiveUILimits; // eax
  int v5; // r14d
  __int64 v6; // rdx
  __int64 v7; // r9
  __int64 v8; // rdx
  char v9; // bp
  char v10; // r15
  int v11; // ebx
  __int64 UserSessionState; // rax
  char v14; // bp
  char v15; // r15
  int v16; // ebx
  __int64 v17; // rax

  ProcessEffectiveUILimits = KfGetProcessEffectiveUILimits(*(_QWORD *)a1);
  v5 = ProcessEffectiveUILimits;
  if ( !ProcessEffectiveUILimits || (a2 & ProcessEffectiveUILimits) != a2 )
  {
    return 1;
  }
  if ( (unsigned int)Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( ((*(_QWORD *)(a1 + 808) >> 38) & 3) == 2 )
    {
      KfReportLearningModeViolation(*(_QWORD *)a1, 2LL, a2, 0LL);
      v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
        && WPP_GLOBAL_Control->Level >= 3u;
      v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v11 = *(_DWORD *)(a1 + 56);
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
        WPP_RECORDER_AND_TRACE_SF_DDD(
          WPP_GLOBAL_Control->Logger,
          v9,
          v10,
          *(void **)(UserSessionState + 56728),
          3u,
          8u,
          0x29u,
          (GUID *)&WPP_a80c74b663d43c3e830cb5aaaabb2b63_Traceguids,
          v11,
          a2,
          v5);
      }
      return 1;
    }
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = *(_DWORD *)(a1 + 56);
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
      WPP_RECORDER_AND_TRACE_SF_DDD(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v17 + 56728),
        4u,
        8u,
        0x2Au,
        (GUID *)&WPP_a80c74b663d43c3e830cb5aaaabb2b63_Traceguids,
        v16,
        a2,
        v5);
    }
    if ( (*(_QWORD *)(a1 + 808) & 0xC000000000LL) != 0 )
    {
      LOBYTE(v7) = 1;
      KfReportLearningModeViolation(*(_QWORD *)a1, 2LL, a2, v7);
    }
  }
  return 0;
}
