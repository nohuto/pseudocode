/*
 * XREFs of ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     WlSecureDesktoppIsRequestInProgress
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_CAD_Execute(struct _StateMachineCallContext *a1)
{
  CMachine *v2; // rcx
  unsigned int v3; // ecx
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = (CMachine *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x115u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
  }
  if ( *((_DWORD *)a1 + 16) == 3 )
  {
    v2 = (CMachine *)SecureDesktopPendingRequest;
    if ( SecureDesktopPendingRequest )
    {
      if ( WlSecureDesktoppIsRequestInProgress(SecureDesktopPendingRequest) )
      {
        v3 = 15;
        return WlStateMachineSetSignal(v3, 0LL);
      }
    }
  }
  v5 = 0;
  if ( !(unsigned int)CMachine::RegQueryDWORD(
                        v2,
                        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE\\SystemProtected",
                        L"DisableCAD",
                        0,
                        (BYTE *)&v5)
    && v5 == 1 )
  {
    v3 = 0;
    return WlStateMachineSetSignal(v3, 0LL);
  }
  return HandleSecurityOptions(a1);
}
