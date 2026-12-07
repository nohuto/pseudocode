/*
 * XREFs of ??1CGenericInkTipPointSource@@EEAA@XZ
 * Callers:
 *     ??_GCGenericInkTipPointSource@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_ptr@VCSharedCircularQueue@@U?$default_delete@VCSharedCircularQueue@@@std@@@std@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCConditionalExpression@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CGenericInkTipPointSource::~CGenericInkTipPointSource(CGenericInkTipPointSource *this)
{
  std::unique_ptr<CSharedCircularQueue>::~unique_ptr<CSharedCircularQueue>((void **)this + 3);
  Microsoft::WRL::ComPtr<CConditionalExpression>::InternalRelease((__int64 *)this + 2);
}
