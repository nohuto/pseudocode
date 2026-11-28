/*
 * XREFs of ??0CShareFlowCF@@QEAA@XZ @ 0x180307CD8
 * Callers:
 *     ??$MakeAndInitialize@VCShareFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180307B44 (--$MakeAndInitialize@VCShareFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@VCShareFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCShareFlowCF@@@Z @ 0x180307BE4 (--$MakeAndInitialize@VCShareFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCShareFlowCF@@@Z.c)
 * Callees:
 *     DllAddRef @ 0x1801022F8 (DllAddRef.c)
 *     ??0?$SimpleClassFactory@VCShareFlow@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180307C90 (--0-$SimpleClassFactory@VCShareFlow@@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

CShareFlowCF *__fastcall CShareFlowCF::CShareFlowCF(CShareFlowCF *this)
{
  Microsoft::WRL::SimpleClassFactory<CShareFlow,0>::SimpleClassFactory<CShareFlow,0>();
  *(_QWORD *)this = &CShareFlowCF::`vftable';
  DllAddRef();
  return this;
}
