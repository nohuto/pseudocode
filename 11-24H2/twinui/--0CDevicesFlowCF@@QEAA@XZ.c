/*
 * XREFs of ??0CDevicesFlowCF@@QEAA@XZ @ 0x1802F61BC
 * Callers:
 *     ??$MakeAndInitialize@VCDevicesFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802F59B4 (--$MakeAndInitialize@VCDevicesFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@.c)
 *     ??$MakeAndInitialize@VCDevicesFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesFlowCF@@@Z @ 0x1802F5A54 (--$MakeAndInitialize@VCDevicesFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesFlowCF@@@Z.c)
 * Callees:
 *     DllAddRef @ 0x180102538 (DllAddRef.c)
 *     ??0?$SimpleClassFactory@VCDevicesFlow@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1802F6030 (--0-$SimpleClassFactory@VCDevicesFlow@@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

CDevicesFlowCF *__fastcall CDevicesFlowCF::CDevicesFlowCF(CDevicesFlowCF *this)
{
  Microsoft::WRL::SimpleClassFactory<CDevicesFlow,0>::SimpleClassFactory<CDevicesFlow,0>();
  *(_QWORD *)this = &CDevicesFlowCF::`vftable';
  DllAddRef();
  return this;
}
