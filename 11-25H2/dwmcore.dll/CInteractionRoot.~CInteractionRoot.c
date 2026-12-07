/*
 * XREFs of ??1CInteractionRoot@@EEAA@XZ
 * Callers:
 *     ??_ECInteractionRoot@@EEAAPEAXI@Z
 * Callees:
 *     ??1CInteractionProcessor@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CInteractionRoot::~CInteractionRoot(CInteractionRoot *this)
{
  CInteractionProcessor::~CInteractionProcessor((CInteractionRoot *)((char *)this + 24));
  Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)this + 2);
}
