/*
 * XREFs of DllAddRef
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveSplashScreenCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VCShareFlow@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@WRL@Microsoft@@QEAA@XZ
 *     ??0CActionExecutionBrokerCF@@QEAA@XZ
 *     ??0CCortanaExperienceFlowCF@@QEAA@XZ
 *     ??0CDevicesFlowCF@@QEAA@XZ
 *     ??0CRegistryChangeListener@@QEAA@XZ
 *     ??0CShareFlowCF@@QEAA@XZ
 *     ??0CTouchViewPerfTrackCallback@@QEAA@W4PICKER_TYPE@@W4PICKER_MODE@@@Z
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 DllAddRef()
{
  __int64 *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(__int64 (__fastcall **)(__int64 *))(*v0 + 8))(v0);
}
