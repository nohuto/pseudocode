/*
 * XREFs of ?ShouldSkipRecalcForWindow@CRecalcProp@@CA_NPEBUtagWND@@PEAVCRecalcState@@@Z
 * Callers:
 *     ?HasPendingRecalc@CRecalcProp@@QEAA_NPEBUtagWND@@@Z
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ?HasWindowMovedUnexpectedly@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     ?IsWindowEligibleForRecalc@CRecalcProp@@CA_NPEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

char __fastcall CRecalcProp::ShouldSkipRecalcForWindow(const struct tagWND *a1, struct CRecalcState *this)
{
  bool IsWindowEligibleForRecalc; // bp
  char v6; // di
  char v7; // si
  __int64 v8; // rbx
  void *v9; // r9
  const char *v10; // rax

  IsWindowEligibleForRecalc = CRecalcProp::IsWindowEligibleForRecalc(a1);
  if ( IsWindowEligibleForRecalc
    && (!CRecalcState::HasWindowMovedUnexpectedly(this, a1) || (*((_DWORD *)a1 + 96) & 0x10) != 0) )
  {
    return 0;
  }
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 3u;
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v8 = *(_QWORD *)a1;
    v9 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
    v10 = "moved unexpectedly";
    if ( !IsWindowEligibleForRecalc )
    {
      v10 = "is no longer eligible";
    }
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      v9,
      3u,
      7u,
      0x48u,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
      v8,
      v10);
  }
  return 1;
}
