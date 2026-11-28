/*
 * XREFs of ??1InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180472420
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x18017D870 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     _CListViewHost::SetItemCollection_::_1_::dtor$1 @ 0x180601977 (_CListViewHost--SetItemCollection_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180094590 (-Destroy@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 */

void __fastcall DesktopIconLayoutTelemetry::InitialIconPositioning::~InitialIconPositioning(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&DesktopIconLayoutTelemetry::InitialIconPositioning::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
