/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiHint@@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1801DA530
 * Callers:
 *     ?ShutdownServices@CImmersiveMonitor@@EEAAJXZ @ 0x180048200 (-ShutdownServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180048420 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x180048688 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::Release(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::Release((volatile signed __int32 *)(a1 - 24));
}
