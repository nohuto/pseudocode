/*
 * XREFs of ?RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z
 * Callers:
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 *     WPP_SF_
 */

void __fastcall CSession::RestartNtuserInactivityTimer(CSession *this, void *a2)
{
  UINT v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+34h] [rbp+Ch]
  UINT pvParam; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+3Ch] [rbp+14h]

  v5 = HIDWORD(a2);
  v3 = HIDWORD(this);
  pvParam = 0;
  v2 = 0;
  WlInactivityGetEASSettings(this, &v2);
  if ( SystemParametersInfoW(0xEu, 0, &pvParam, 0) )
  {
    if ( v2 )
    {
      if ( v2 < pvParam )
      {
        pvParam = v2;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
          && WPP_GLOBAL_Control->Level >= 4u )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0x3Eu, (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids);
        }
      }
    }
    if ( SystemParametersInfoW(0xFu, pvParam, 0LL, 0)
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x3Fu, (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids);
    }
  }
}
