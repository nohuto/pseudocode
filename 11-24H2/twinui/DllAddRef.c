/*
 * XREFs of DllAddRef @ 0x180102538
 * Callers:
 *     ??0CRegistryChangeListener@@QEAA@XZ @ 0x18000CB58 (--0CRegistryChangeListener@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCImmersiveSplashScreenCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800C0064 (--$MakeAndInitialize@VCImmersiveSplashScreenCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ??0CActionExecutionBrokerCF@@QEAA@XZ @ 0x1801233B0 (--0CActionExecutionBrokerCF@@QEAA@XZ.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18028AD3C (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     ??0CTouchViewPerfTrackCallback@@QEAA@W4PICKER_TYPE@@W4PICKER_MODE@@@Z @ 0x1802AC1DC (--0CTouchViewPerfTrackCallback@@QEAA@W4PICKER_TYPE@@W4PICKER_MODE@@@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B2538 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ??0CCortanaExperienceFlowCF@@QEAA@XZ @ 0x1802D984C (--0CCortanaExperienceFlowCF@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@WRL@Microsoft@@QEAA@XZ @ 0x1802F5EF4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvoca.c)
 *     ??0CDevicesFlowCF@@QEAA@XZ @ 0x1802F61BC (--0CDevicesFlowCF@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCShareFlow@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180308C20 (--$MakeAndInitialize@VCShareFlow@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ??0CShareFlowCF@@QEAA@XZ @ 0x180308ED8 (--0CShareFlowCF@@QEAA@XZ.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x1800636A4 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllAddRef()
{
  __int64 *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(__int64 (__fastcall **)(__int64 *))(*v0 + 8))(v0);
}
