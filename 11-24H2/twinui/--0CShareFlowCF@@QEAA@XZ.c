/*
 * XREFs of ??0CShareFlowCF@@QEAA@XZ @ 0x180308ED8
 * Callers:
 *     ??$MakeAndInitialize@VCShareFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180308D44 (--$MakeAndInitialize@VCShareFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@VCShareFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCShareFlowCF@@@Z @ 0x180308DE4 (--$MakeAndInitialize@VCShareFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCShareFlowCF@@@Z.c)
 * Callees:
 *     DllAddRef @ 0x180102538 (DllAddRef.c)
 *     ??0?$SimpleClassFactory@VCShareFlow@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180308E90 (--0-$SimpleClassFactory@VCShareFlow@@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

CShareFlowCF *__fastcall CShareFlowCF::CShareFlowCF(CShareFlowCF *this)
{
  Microsoft::WRL::SimpleClassFactory<CShareFlow,0>::SimpleClassFactory<CShareFlow,0>();
  *(_QWORD *)this = &CShareFlowCF::`vftable';
  DllAddRef();
  return this;
}
