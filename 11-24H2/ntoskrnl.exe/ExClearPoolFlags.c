/*
 * XREFs of ExClearPoolFlags
 * Callers:
 *     VfDriverRemoveDifVerification
 *     VfSettingsApplyMiscellaneousChecks
 *     ViPtPluginUnload
 * Callees:
 *     <none>
 */

void __fastcall ExClearPoolFlags(int a1)
{
  _InterlockedAnd((volatile signed __int32 *)&KeNumberProcessorsGroup0[9], ~a1);
}
