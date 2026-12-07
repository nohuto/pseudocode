/*
 * XREFs of ?IsWindowEligibleForRecalc@CRecalcProp@@CA_NPEBUtagWND@@@Z
 * Callers:
 *     ?ActivateStagedRecalc@CRecalcProp@@SA?AW4ActivateOutcome@1@PEAUHWND__@@W4StartRecalcReason@@@Z
 *     ?BeginApplyWindowAction@CRecalcProp@@QEAA_NPEAUtagWND@@@Z
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?CreateStagedRecalcState@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@@Z
 *     ?HasPendingRecalc@CRecalcProp@@QEAA_NPEBUtagWND@@@Z
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     ?ShouldSkipRecalcForWindow@CRecalcProp@@CA_NPEBUtagWND@@PEAVCRecalcState@@@Z
 * Callees:
 *     _IsTopLevelWindow
 */

bool __fastcall CRecalcProp::IsWindowEligibleForRecalc(const struct tagWND *a1)
{
  bool result; // al
  __int16 *v3; // rcx
  __int16 v4; // bx

  result = IsTopLevelWindow((__int64)a1)
        && *(char *)(*((_QWORD *)a1 + 5) + 24LL) >= 0
        && (v3 = *(__int16 **)(*((_QWORD *)a1 + 17) + 8LL),
            v4 = *v3,
            v4 != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v3) + 21056) + 898LL))
        && (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 10LL) & 1) == 0;
  return result;
}
