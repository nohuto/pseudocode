/*
 * XREFs of ?WLGeneric_DisplayLegalNotice_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     SignalManagerSetSignal
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_DisplayLegalNotice_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rbx
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  __int64 result; // rax
  unsigned int v4; // ecx

  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x48u, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( !*(_DWORD *)(*((_QWORD *)v1 + 2) + 412LL) )
  {
    goto LABEL_19;
  }
  if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 1) != 0 && v2->Level >= 5u )
  {
    WPP_SF_(v2->Logger, 0x49u, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( *(_QWORD *)(*(_QWORD *)v1 + 128LL) )
  {
    if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 1) != 0 && v2->Level >= 5u )
    {
      WPP_SF_(v2->Logger, 0x4Au, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
    }
LABEL_19:
    v4 = 0;
    return WlStateMachineSetSignal(v4, 0LL);
  }
  if ( (unsigned int)DisplayLegalNotices(v1) )
  {
    v4 = 1;
    return WlStateMachineSetSignal(v4, 0LL);
  }
  *(_DWORD *)(*((_QWORD *)v1 + 2) + 412LL) = 0;
  result = 13LL;
  if ( lpMem )
  {
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem, 0, **((_QWORD **)lpMem + 4), 0LL);
  }
  return result;
}
