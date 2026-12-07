/*
 * XREFs of ??1CProjectedShadowReceiver@@MEAA@XZ
 * Callers:
 *     ??_ECProjectedShadowReceiver@@MEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??1CResource@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCShadowMaskProducer@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetReceivingVisual@CProjectedShadowReceiver@@QEAAXPEAVCVisual@@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CProjectedShadowReceiver::~CProjectedShadowReceiver(CProjectedShadowReceiver *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CProjectedShadowReceiver::`vftable';
  CProjectedShadowReceiver::SetReceivingVisual(this, 0LL);
  CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 14));
  Microsoft::WRL::ComPtr<CShadowMaskProducer>::InternalRelease((volatile signed __int32 **)this + 15);
  v2 = (void *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    std::_Deallocate<16>(v2, (*((_QWORD *)this + 12) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
  }
  CResource::~CResource(this);
}
