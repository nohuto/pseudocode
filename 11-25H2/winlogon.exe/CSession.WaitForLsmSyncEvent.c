/*
 * XREFs of ?WaitForLsmSyncEvent@CSession@@QEAAXXZ
 * Callers:
 *     ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WPP_SF_
 *     WPP_SF_dd
 */

void __fastcall CSession::WaitForLsmSyncEvent(CSession *this)
{
  void *v1; // rcx
  DWORD LastError; // ebx
  DWORD v3; // edi

  v1 = (void *)*((_QWORD *)this + 38);
  LastError = 0;
  if ( v1 )
  {
    v3 = WaitForSingleObject(v1, 0xFFFFFFFF);
    if ( v3 == -1 )
    {
      LastError = GetLastError();
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_dd(
        WPP_GLOBAL_Control->Logger,
        0x1Bu,
        (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids,
        v3,
        LastError);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
         && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids);
  }
}
