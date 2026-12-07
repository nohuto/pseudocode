/*
 * XREFs of Menus::IsCloseCommandId
 * Callers:
 *     ?xxxMNCanClose@Menus@@YA_NPEAUtagWND@@@Z
 *     Menus::UpdateCloseButtonIfNeeded
 * Callees:
 *     Feature_UM_Menus_Followups__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_
 */

bool __fastcall Menus::IsCloseCommandId(int a1)
{
  __int64 v2; // rdx
  char v3; // bl
  char v4; // di
  void *v5; // r9
  char v6; // bl
  char v7; // di
  void *v8; // r9

  if ( !(unsigned int)Feature_UM_Menus_Followups__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a1 == 32864 )
    {
      v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
        && WPP_GLOBAL_Control->Level >= 2u;
      v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v5 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v2) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v3,
          v4,
          v5,
          2u,
          0xEu,
          0xAu,
          (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids);
      }
LABEL_20:
      a1 = 61536;
      return a1 == 61536;
    }
    if ( a1 == 49264 )
    {
      v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
        && WPP_GLOBAL_Control->Level >= 2u;
      v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v8 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v2) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          v7,
          v8,
          2u,
          0xEu,
          0xBu,
          (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids);
      }
      goto LABEL_20;
    }
  }
  return a1 == 61536;
}
