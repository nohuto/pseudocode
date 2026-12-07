/*
 * XREFs of ??0AvailableNetworksExperienceFlowCF@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVAvailableNetworksExperienceFlowCF@@@Z
 * Callees:
 *     ??0?$SimpleClassFactory@VAvailableNetworksExperienceFlow@@$0A@@WRL@Microsoft@@QEAA@XZ
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

AvailableNetworksExperienceFlowCF *__fastcall AvailableNetworksExperienceFlowCF::AvailableNetworksExperienceFlowCF(
        AvailableNetworksExperienceFlowCF *this)
{
  __int64 *v2; // rax

  Microsoft::WRL::SimpleClassFactory<AvailableNetworksExperienceFlow,0>::SimpleClassFactory<AvailableNetworksExperienceFlow,0>((__int64)this);
  *(_QWORD *)this = &AvailableNetworksExperienceFlowCF::`vftable';
  v2 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  (*(void (__fastcall **)(__int64 *))(*v2 + 8))(v2);
  return this;
}
