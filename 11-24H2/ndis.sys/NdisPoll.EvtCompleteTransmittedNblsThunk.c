/*
 * XREFs of ?EvtCompleteTransmittedNblsThunk@NdisPoll@@CAXPEAXPEAU_EXECUTION_CONTEXT_POLL_PARAMETERS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CompleteTransmittedNblsInner@$0A@@NdisPoll@@AEAAXPEAU_EXECUTION_CONTEXT_POLL_PARAMETERS@@@Z
 */

void __fastcall NdisPoll::EvtCompleteTransmittedNblsThunk(__int64 a1, struct _EXECUTION_CONTEXT_POLL_PARAMETERS *a2)
{
  NdisPoll::CompleteTransmittedNblsInner<0>(a1, (__int64)a2);
}
