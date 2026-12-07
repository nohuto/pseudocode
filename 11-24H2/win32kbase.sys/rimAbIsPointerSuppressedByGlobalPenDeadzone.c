/*
 * XREFs of rimAbIsPointerSuppressedByGlobalPenDeadzone
 * Callers:
 *     rimAbSuppressLowerRankActivityInFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimAbIsPointInGlobalPenDeadzone
 *     WPP_RECORDER_AND_TRACE_SF_dDdd
 */

__int64 __fastcall rimAbIsPointerSuppressedByGlobalPenDeadzone(
        __int64 a1,
        __int64 a2,
        const struct tagPOINTER_INFO *a3)
{
  unsigned int IsPointInGlobalPenDeadzone; // r15d
  __int64 v7; // rcx
  __int64 v8; // r8
  char v9; // r14
  char v10; // r12
  __int64 UserSessionState; // rax
  __int64 v13; // [rsp+20h] [rbp-68h]

  IsPointInGlobalPenDeadzone = 0;
  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 236) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 167);
  }
  if ( (unsigned int)(*(_DWORD *)(a2 + 24) - 1) <= 3 )
  {
    IsPointInGlobalPenDeadzone = rimAbIsPointInGlobalPenDeadzone(
                                   a1,
                                   (const struct DEVICE_OUTPUT_CONFIG *)(a2 + 156),
                                   a3);
    if ( IsPointInGlobalPenDeadzone )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v7 = WPP_GLOBAL_Control->Flags[0], (v7 & 1) == 0)
        || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v9 = 0;
      }
      v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(v7, WPP_GLOBAL_Control, v8);
        WPP_RECORDER_AND_TRACE_SF_dDdd(
          WPP_GLOBAL_Control->Logger,
          v9,
          v10,
          *(void **)(UserSessionState + 20520),
          v13,
          1u,
          0xCu,
          (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
      }
    }
  }
  return IsPointInGlobalPenDeadzone;
}
