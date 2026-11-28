/*
 * XREFs of ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x140017CD0
 * Callers:
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016E10 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018180 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140012E80 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140017AE0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiGetLockScreenIdleTimeout @ 0x14003FE40 (WluiGetLockScreenIdleTimeout.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x140075780 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 */

__int64 __fastcall CSession::GetLogonDialogTimeout(CSession *this, struct _WLSM_GLOBAL_CONTEXT *a2, int a3)
{
  int v3; // r14d
  unsigned int LockScreenIdleTimeout; // ebx
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  v9 = 0LL;
  LockScreenIdleTimeout = 30000;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl) )
  {
    if ( !a3 )
      goto LABEL_13;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
      && this
      && *((_DWORD *)this + 37) == 4 )
    {
      LockScreenIdleTimeout = 120000;
      goto LABEL_18;
    }
  }
  else if ( !a3 )
  {
    goto LABEL_13;
  }
  if ( RtlGetActiveConsoleId() == *((_DWORD *)this + 22) )
  {
LABEL_13:
    if ( (unsigned int)IsSASRequired(a2) )
    {
      LockScreenIdleTimeout = 120000;
    }
    else
    {
      LOBYTE(v3) = a3 == 0;
      if ( (unsigned int)IsLockScreenDisabled(a2, v3) )
        LockScreenIdleTimeout = -1;
      else
        LockScreenIdleTimeout = WluiGetLockScreenIdleTimeout();
    }
    goto LABEL_18;
  }
  if ( (unsigned __int8)WinStationGetConnectionProperty(0xFFFFFFFFLL, &PROPERTY_TYPE_GET_LOGON_DIALOG_TIMEOUT, &v9) )
  {
    if ( *(_WORD *)v9 == 1 )
      LockScreenIdleTimeout = *(_DWORD *)(v9 + 8);
    WinStationFreePropertyValue();
  }
LABEL_18:
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x40u,
      (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids,
      LockScreenIdleTimeout);
  }
  return LockScreenIdleTimeout;
}
