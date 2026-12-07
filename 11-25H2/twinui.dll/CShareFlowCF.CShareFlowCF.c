/*
 * XREFs of ??0CShareFlowCF@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCShareFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VCShareFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCShareFlowCF@@@Z
 * Callees:
 *     ??0?$SimpleClassFactory@VCShareFlow@@$0A@@WRL@Microsoft@@QEAA@XZ
 *     DllAddRef
 */

CShareFlowCF *__fastcall CShareFlowCF::CShareFlowCF(CShareFlowCF *this)
{
  Microsoft::WRL::SimpleClassFactory<CShareFlow,0>::SimpleClassFactory<CShareFlow,0>((__int64)this);
  *(_QWORD *)this = &CShareFlowCF::`vftable';
  DllAddRef();
  return this;
}
