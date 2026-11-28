/*
 * XREFs of ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18015383C
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011DE30 (AddDependencyToProcessPackageGraph.c)
 *     AddDependencyToProcessPackageGraph_IsBetterMatch @ 0x18014F720 (AddDependencyToProcessPackageGraph_IsBetterMatch.c)
 *     GetBestMatchPackageFullNameAndStatus @ 0x18014F9D4 (GetBestMatchPackageFullNameAndStatus.c)
 *     GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario @ 0x180150228 (GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario.c)
 *     LogInboxPackagePreRegisterInfoFromRegistry @ 0x180151734 (LogInboxPackagePreRegisterInfoFromRegistry.c)
 *     ?evaluate@_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@QEAAXXZ @ 0x180152C88 (-evaluate@_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

tip2::details *__fastcall tip2::details::reason_string(tip2::details *this, const char *a2)
{
  char v2; // al
  tip2::details *v3; // rdx

LABEL_3:
  v3 = this;
  while ( *(_BYTE *)this )
  {
    v2 = *(_BYTE *)this;
    this = (tip2::details *)((char *)this + 1);
    if ( v2 == 58 )
      goto LABEL_3;
  }
  return v3;
}
