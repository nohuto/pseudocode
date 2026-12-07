/*
 * XREFs of ??0CDevicesFlowCF@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCDevicesFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VCDevicesFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesFlowCF@@@Z
 * Callees:
 *     ??0?$SimpleClassFactory@VCDevicesFlow@@$0A@@WRL@Microsoft@@QEAA@XZ
 *     DllAddRef
 */

CDevicesFlowCF *__fastcall CDevicesFlowCF::CDevicesFlowCF(CDevicesFlowCF *this)
{
  Microsoft::WRL::SimpleClassFactory<CDevicesFlow,0>::SimpleClassFactory<CDevicesFlow,0>((__int64)this);
  *(_QWORD *)this = &CDevicesFlowCF::`vftable';
  DllAddRef();
  return this;
}
