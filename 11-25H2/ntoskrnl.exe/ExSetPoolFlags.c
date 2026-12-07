/*
 * XREFs of ExSetPoolFlags
 * Callers:
 *     VfDeadlockPluginEntry
 *     VfDriverApplyDifVerification
 *     VfInitSystemNoRebootNeeded
 *     VfSettingsApplyMiscellaneousChecks
 *     ViIovInitialization
 *     ViPtInitCircularPoolTrace
 * Callees:
 *     <none>
 */

void __fastcall ExSetPoolFlags(unsigned int a1)
{
  _InterlockedOr(&ExpPoolFlags, a1);
}
