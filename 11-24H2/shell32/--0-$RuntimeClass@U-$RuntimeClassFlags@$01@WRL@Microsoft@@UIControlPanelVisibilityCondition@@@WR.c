/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIControlPanelVisibilityCondition@@@WRL@Microsoft@@QEAA@XZ @ 0x1803C550C
 * Callers:
 *     ??$MakeAndInitialize@VCDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803C5214 (--$MakeAndInitialize@VCDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@UIUnknown@@$$V@Deta.c)
 *     ??$MakeAndInitialize@VCDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803C52AC (--$MakeAndInitialize@VCDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UIUnknown@@$$V@.c)
 *     ??$MakeAndInitialize@VCPremiumBitLockerVisibilityCondition@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803C5344 (--$MakeAndInitialize@VCPremiumBitLockerVisibilityCondition@@UIUnknown@@$$V@Details@WRL@Microsoft.c)
 *     ??$MakeAndInitialize@VCResetEASPolicyVisibilityCondition@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803C53DC (--$MakeAndInitialize@VCResetEASPolicyVisibilityCondition@@UIUnknown@@$$V@Details@WRL@Microsoft@@.c)
 *     ??$MakeAndInitialize@VCServerManagerLinkVisibilityCondition@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803C5474 (--$MakeAndInitialize@VCServerManagerLinkVisibilityCondition@@UIUnknown@@$$V@Details@WRL@Microsof.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCommand@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180023A30 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCommand@@@Detail.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IControlPanelVisibilityCondition>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IControlPanelVisibilityCondition>(
        _QWORD *a1)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPopupCommand>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPopupCommand>((__int64)a1);
  *a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IControlPanelVisibilityCondition>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
