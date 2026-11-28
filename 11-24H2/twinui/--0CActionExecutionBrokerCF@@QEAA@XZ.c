/*
 * XREFs of ??0CActionExecutionBrokerCF@@QEAA@XZ @ 0x1801233B0
 * Callers:
 *     ??$MakeAndInitialize@VCActionExecutionBrokerCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180123158 (--$MakeAndInitialize@VCActionExecutionBrokerCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ??$MakeAndInitialize@VCActionExecutionBrokerCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBrokerCF@@@Z @ 0x1801231F8 (--$MakeAndInitialize@VCActionExecutionBrokerCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionE.c)
 * Callees:
 *     DllAddRef @ 0x180102538 (DllAddRef.c)
 *     ??0?$SimpleClassFactory@VCActionExecutionBroker@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180123368 (--0-$SimpleClassFactory@VCActionExecutionBroker@@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
CActionExecutionBrokerCF *__fastcall CActionExecutionBrokerCF::CActionExecutionBrokerCF(CActionExecutionBrokerCF *this)
{
  Microsoft::WRL::SimpleClassFactory<CActionExecutionBroker,0>::SimpleClassFactory<CActionExecutionBroker,0>();
  *(_QWORD *)this = &CActionExecutionBrokerCF::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  DllAddRef();
  return this;
}
