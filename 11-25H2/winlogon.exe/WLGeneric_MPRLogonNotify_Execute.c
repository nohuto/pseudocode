/*
 * XREFs of ?WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     SignalManagerSetSignal
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_MPRLogonNotify_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rbx
  __int64 result; // rax

  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x25u, (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids);
  }
  MprLogonNotifyHelper(v1, 0);
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v1);
  result = 13LL;
  if ( lpMem )
  {
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem, 0, **((_QWORD **)lpMem + 4), 0LL);
  }
  return result;
}
