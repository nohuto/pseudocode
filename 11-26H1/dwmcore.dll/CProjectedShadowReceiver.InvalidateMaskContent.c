/*
 * XREFs of ?InvalidateMaskContent@CProjectedShadowReceiver@@QEAAXXZ
 * Callers:
 *     ?NotifyOnChanged@CProjectedShadowReceiver@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnDestroyingReceivingVisual@CProjectedShadowReceiver@@QEAAXXZ
 *     ?OnLayoutChanged@CVisual@@AEAAXXZ
 *     ?ProcessSetMask@CProjectedShadowReceiver@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROJECTEDSHADOWRECEIVER_SETMASK@@@Z
 *     ?SetReceivingVisual@CProjectedShadowReceiver@@QEAAXPEAVCVisual@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCShadowMaskProducer@@@WRL@Microsoft@@IEAAKXZ
 *     ?RequestRedraw@CProjectedShadowReceiver@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CProjectedShadowReceiver::InvalidateMaskContent(volatile signed __int32 **this)
{
  Microsoft::WRL::ComPtr<CShadowMaskProducer>::InternalRelease(this + 15);
  if ( !CCommonRegistryData::DisableProjectedShadows )
  {
    (*((void (__fastcall **)(volatile signed __int32 **, _QWORD, volatile signed __int32 **))*this + 10))(
      this,
      0LL,
      this);
    CProjectedShadowReceiver::RequestRedraw((CProjectedShadowReceiver *)this);
  }
}
