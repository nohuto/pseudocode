/*
 * XREFs of ??0CCortanaExperienceFlowCF@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCCortanaExperienceFlowCF@@@Z
 * Callees:
 *     ??0?$SimpleClassFactory@VCCortanaExperienceFlow@@$0A@@WRL@Microsoft@@QEAA@XZ
 *     DllAddRef
 */

CCortanaExperienceFlowCF *__fastcall CCortanaExperienceFlowCF::CCortanaExperienceFlowCF(CCortanaExperienceFlowCF *this)
{
  Microsoft::WRL::SimpleClassFactory<CCortanaExperienceFlow,0>::SimpleClassFactory<CCortanaExperienceFlow,0>((__int64)this);
  *(_QWORD *)this = &CCortanaExperienceFlowCF::`vftable';
  DllAddRef();
  return this;
}
