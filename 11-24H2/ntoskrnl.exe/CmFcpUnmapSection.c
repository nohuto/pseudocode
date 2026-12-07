/*
 * XREFs of CmFcpUnmapSection
 * Callers:
 *     CmFcManagerOverwriteFeatureConfigurationSection
 *     CmFcManagerStartRuntimePhase
 *     CmFcManagerUpdateFeatureConfigurations
 *     CmFcManagerUpdateFeatureUsageSubscriptions
 *     CmFcpManagerCreateSectionFromBuffer
 * Callees:
 *     MiRemoveFromSystemSpace
 */

void __fastcall CmFcpUnmapSection(__int64 a1)
{
  ULONG_PTR v1; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    MiRemoveFromSystemSpace(v1, 1);
  }
}
