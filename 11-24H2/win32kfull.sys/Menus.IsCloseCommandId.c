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
  char v2; // bl
  char v3; // di
  void *v4; // r9
  char v5; // bl
  char v6; // di
  void *v7; // r9

  if ( !(unsigned int)Feature_UM_Menus_Followups__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a1 == 32864 )
    {
      v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
        && WPP_GLOBAL_Control->Level >= 2u;
      v3 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v4 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v2,
          v3,
          v4,
          2u,
          0xEu,
          0xAu,
          (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids);
      }
LABEL_20:
      a1 = 61536;
      return a1 == 61536;
    }
    if ( a1 == 49264 )
    {
      v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
        && WPP_GLOBAL_Control->Level >= 2u;
      v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v7 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v6,
          v7,
          2u,
          0xEu,
          0xBu,
          (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids);
      }
      goto LABEL_20;
    }
  }
  return a1 == 61536;
}
