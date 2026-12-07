/*
 * XREFs of ?GetPolicyValue@CoreInputViewMdmPolicy@@YA?AW4PolicyValue@1@PEBG0W421@1@Z
 * Callers:
 *     ?IsGamepadLayoutAvailable@CoreInputViewMdmPolicy@@YA_NXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreInputViewGamepadPolicyInitialization@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 __fastcall CoreInputViewMdmPolicy::GetPolicyValue(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  _DWORD v4[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreInputViewGamepadPolicyInitialization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreInputViewGamepadPolicyInitialization>::GetImpl'::`2'::impl);
  v5 = 0LL;
  v4[0] = 1;
  v2 = 2;
  v4[1] = 2;
  v6 = 0LL;
  if ( (int)PolicyManager_GetPolicy(
              (__int64)L"TextInput",
              (__int64)L"TouchKeyboardControllerModeAvailability",
              (__int64)v4,
              (__int64)&v6) < 0
    || !v6
    || !*(_DWORD *)(v6 + 4)
    || *(_DWORD *)(v6 + 16) != 2 )
  {
    v2 = 1;
  }
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v6);
  return v2;
}
