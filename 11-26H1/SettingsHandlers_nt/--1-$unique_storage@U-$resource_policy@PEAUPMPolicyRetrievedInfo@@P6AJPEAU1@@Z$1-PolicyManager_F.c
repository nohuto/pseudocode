/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800C2CD8
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C2CCC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1.c)
 *     IsPenWorkspaceAllowed @ 0x1800C37E8 (IsPenWorkspaceAllowed.c)
 *     ?InitializePolicyValue@VoiceTypingKeyEnabled@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CA810 (-InitializePolicyValue@VoiceTypingKeyEnabled@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?ShouldEnableEduThemes@EduThemeHelpers@@YA_NXZ @ 0x180113970 (-ShouldEnableEduThemes@EduThemeHelpers@@YA_NXZ.c)
 *     ??0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x1801544B8 (--0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?IsAllowNewsAndInterestsDisabledByGroupPolicy@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ @ 0x180164C08 (-IsAllowNewsAndInterestsDisabledByGroupPolicy@LockScreenWidgetsEnabled@Personalization@SystemSet.c)
 *     ?GetCopilotHardwareKeyAppEnforcedByPolicy@CopilotButtonHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18017E910 (-GetCopilotHardwareKeyAppEnforcedByPolicy@CopilotButtonHelpers@@YA-AV-$basic_string@GU-$char_tra.c)
 *     ?IsTsf3OverrideEnabledByMdm@Tsf3OverrideUtil@@YA?AW4PolicyStatus@1@PEBG@Z @ 0x180183698 (-IsTsf3OverrideEnabledByMdm@Tsf3OverrideUtil@@YA-AW4PolicyStatus@1@PEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return PolicyManager_FreeGetPolicyData();
  return result;
}
