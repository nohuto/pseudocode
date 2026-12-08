/*
 * XREFs of ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     WPP_SF_
 */

__int64 __fastcall CSession::GetLockScreenDesktop(__int64 a1, struct _WLSM_GLOBAL_CONTEXT *a2)
{
  int v2; // eax
  int v3; // edi
  CMachine *v4; // rcx
  BOOL v5; // ebx
  CreativeFramework::Policy *v6; // rcx
  bool IsContentDeliveryPolicyEnforced; // al
  bool v8; // si
  CMachine *v9; // rcx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  unsigned __int16 v11; // dx
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+48h] [rbp+10h] BYREF

  v13 = a1;
  v2 = IsSASRequired(a2);
  LODWORD(v13) = 0;
  v3 = v2;
  CMachine::RegQueryDWORD(
    v4,
    L"Software\\Policies\\Microsoft\\Windows\\System",
    L"DisableLockScreenAppNotifications",
    0,
    (BYTE *)&v13);
  v5 = v13 != 0;
  IsContentDeliveryPolicyEnforced = CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(v6);
  v14 = 0;
  v8 = IsContentDeliveryPolicyEnforced;
  CMachine::RegQueryDWORD(
    v9,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\LostMode",
    L"EnableLostMode",
    0,
    (BYTE *)&v14);
  if ( v14 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      return 0LL;
    }
    v11 = 88;
LABEL_13:
    WPP_SF_(v10->Logger, v11, (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids);
    return 0LL;
  }
  if ( v8 && v3 && v5 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      return 0LL;
    }
    v11 = 89;
    goto LABEL_13;
  }
  return 2LL;
}
