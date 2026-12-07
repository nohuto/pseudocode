/*
 * XREFs of ??0CActionExecutionBrokerCF@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCActionExecutionBrokerCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VCActionExecutionBrokerCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBrokerCF@@@Z
 * Callees:
 *     ??0?$SimpleClassFactory@VCActionExecutionBroker@@$0A@@WRL@Microsoft@@QEAA@XZ
 *     DllAddRef
 */

// Hidden C++ exception states: #wind=2
CActionExecutionBrokerCF *__fastcall CActionExecutionBrokerCF::CActionExecutionBrokerCF(CActionExecutionBrokerCF *this)
{
  Microsoft::WRL::SimpleClassFactory<CActionExecutionBroker,0>::SimpleClassFactory<CActionExecutionBroker,0>((__int64)this);
  *(_QWORD *)this = &CActionExecutionBrokerCF::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  DllAddRef();
  return this;
}
