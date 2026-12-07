/*
 * XREFs of RIMIDEValidateLogicalDeviceSize
 * Callers:
 *     RIMPopulatePointerDevice
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMIDEValidateLogicalDeviceSize(_DWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d
  char v5; // di
  char v6; // si
  __int64 UserSessionState; // rax
  char v8; // bl
  char v9; // di
  __int64 v10; // rax

  v3 = 0;
  if ( (_DWORD)a2 == -1 || (_DWORD)a3 == -1 )
  {
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 20520),
        2u,
        1u,
        0x3Bu,
        (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
    }
    v3 = -1073741668;
  }
  if ( a1[33] - a1[31] <= 1 || a1[34] - a1[32] <= 1 )
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(v10 + 20520),
        2u,
        1u,
        0x3Cu,
        (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
    }
    return (unsigned int)-1073741668;
  }
  return v3;
}
