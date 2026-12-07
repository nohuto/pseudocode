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
  _InterlockedAnd(&ExpPoolFlags, ~a1);
}
