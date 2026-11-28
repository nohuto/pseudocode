/*
 * XREFs of ??0AvailableNetworksExperienceFlowCF@@QEAA@XZ @ 0x1802D9014
 * Callers:
 *     ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802D8E98 (--$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVAvailableNetworksExperienceFlowCF@@@Z @ 0x1802D8F30 (--$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEA.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x1800636A4 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     ??0?$SimpleClassFactory@VAvailableNetworksExperienceFlow@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1802D8FCC (--0-$SimpleClassFactory@VAvailableNetworksExperienceFlow@@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

AvailableNetworksExperienceFlowCF *__fastcall AvailableNetworksExperienceFlowCF::AvailableNetworksExperienceFlowCF(
        AvailableNetworksExperienceFlowCF *this)
{
  __int64 *v2; // rax

  Microsoft::WRL::SimpleClassFactory<AvailableNetworksExperienceFlow,0>::SimpleClassFactory<AvailableNetworksExperienceFlow,0>();
  *(_QWORD *)this = &AvailableNetworksExperienceFlowCF::`vftable';
  v2 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  (*(void (__fastcall **)(__int64 *))(*v2 + 8))(v2);
  return this;
}
