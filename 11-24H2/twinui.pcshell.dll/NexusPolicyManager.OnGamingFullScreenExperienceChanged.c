/*
 * XREFs of ?OnGamingFullScreenExperienceChanged@NexusPolicyManager@@AEAAXXZ
 * Callers:
 *     _lambda_d19e6ffc7ca088ab1366ed8b1c01ea04_::_lambda_invoker_cdecl_
 * Callees:
 *     ?UpdateNexusShellExclusiveValue@NexusPolicyManager@@AEAAX_N@Z
 *     ?UpdateXInputFocusEnforcement@NexusPolicyManager@@AEAAXXZ
 */

void __fastcall NexusPolicyManager::OnGamingFullScreenExperienceChanged(NexusPolicyManager *this)
{
  NexusPolicyManager *v1; // rcx

  NexusPolicyManager::UpdateNexusShellExclusiveValue(this, 0);
  NexusPolicyManager::UpdateXInputFocusEnforcement(v1);
}
