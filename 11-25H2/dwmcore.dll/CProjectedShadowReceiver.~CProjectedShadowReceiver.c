/*
 * XREFs of ??1CProjectedShadowReceiver@@MEAA@XZ
 * Callers:
 *     ??_ECProjectedShadowReceiver@@MEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1CResource@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCShadowMaskProducer@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetReceivingVisual@CProjectedShadowReceiver@@QEAAXPEAVCVisual@@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CProjectedShadowReceiver::~CProjectedShadowReceiver(CEffectIntermediateProducer **this)
{
  CEffectIntermediateProducer *v2; // rcx

  *this = (CEffectIntermediateProducer *)&CProjectedShadowReceiver::`vftable';
  CProjectedShadowReceiver::SetReceivingVisual(this, 0LL);
  CResource::UnRegisterNotifierInternal((CResource *)this, this[14]);
  Microsoft::WRL::ComPtr<CShadowMaskProducer>::InternalRelease(this + 15);
  v2 = this[10];
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (this[12] - v2) & 0xFFFFFFFFFFFFFFF8uLL);
    this[10] = 0LL;
    this[11] = 0LL;
    this[12] = 0LL;
  }
  CResource::~CResource((CResource *)this);
}
