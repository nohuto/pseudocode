/*
 * XREFs of ?IsTriggerExemptFromPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@CA_NAEBVITriggerInst@23@@Z @ 0x18016517C
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x180164B64 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800DB3E0 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D4E00 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ?GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1801DCD94 (-GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall Microsoft::Diagnostics::EventBlockCache::IsTriggerExemptFromPrivacyPolicy(
        const struct Microsoft::Diagnostics::ITriggerInst *this)
{
  const struct _GUID *v2; // rax
  bool v3; // al

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    v2 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)this + 128LL))(this);
    v3 = Microsoft::Diagnostics::IAsimovEvent::GroupContainsOnlyDiagnosticData(v2);
  }
  else
  {
    v3 = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(this);
  }
  return !v3;
}
