/*
 * XREFs of ?FreeWebDialogUri@CGlobalStore@@QEAAXXZ
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ
 *     ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z
 *     ?WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     UHHeapFree
 *     WPP_SF_S
 */

void __fastcall CGlobalStore::FreeWebDialogUri(CGlobalStore *this)
{
  void **v1; // rbx
  const char *v2; // r9

  v1 = (void **)((char *)this + 168);
  v2 = (const char *)*((_QWORD *)this + 21);
  if ( v2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_S(WPP_GLOBAL_Control->Logger, 0x21u, (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids, v2);
    }
    UHHeapFree(v1);
    *v1 = 0LL;
  }
}
