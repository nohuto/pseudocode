/*
 * XREFs of ??0CCortanaExperienceFlowCF@@QEAA@XZ @ 0x1802D984C
 * Callers:
 *     ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802D96B8 (--$MakeAndInitialize@VCCortanaExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCCortanaExperienceFlowCF@@@Z @ 0x1802D9758 (--$MakeAndInitialize@VCCortanaExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCCortana.c)
 * Callees:
 *     DllAddRef @ 0x180102538 (DllAddRef.c)
 *     ??0?$SimpleClassFactory@VCCortanaExperienceFlow@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1802D9804 (--0-$SimpleClassFactory@VCCortanaExperienceFlow@@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

CCortanaExperienceFlowCF *__fastcall CCortanaExperienceFlowCF::CCortanaExperienceFlowCF(CCortanaExperienceFlowCF *this)
{
  Microsoft::WRL::SimpleClassFactory<CCortanaExperienceFlow,0>::SimpleClassFactory<CCortanaExperienceFlow,0>();
  *(_QWORD *)this = &CCortanaExperienceFlowCF::`vftable';
  DllAddRef();
  return this;
}
