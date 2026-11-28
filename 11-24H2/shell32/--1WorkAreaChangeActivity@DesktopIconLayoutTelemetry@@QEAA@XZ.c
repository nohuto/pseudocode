/*
 * XREFs of ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18005C70C
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18005B9D0 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18007862C (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800BA120 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x1800BA59C (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800C9CFC (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ??1IconLayoutEngine@@QEAA@XZ @ 0x180466314 (--1IconLayoutEngine@@QEAA@XZ.c)
 *     _lambda_2e5f7354093fe2bf7c438625bc9ca500_::operator() @ 0x180466648 (_lambda_2e5f7354093fe2bf7c438625bc9ca500_--operator().c)
 *     _lambda_69ab169ce144bca343610c158cee24b1_::operator() @ 0x180466858 (_lambda_69ab169ce144bca343610c158cee24b1_--operator().c)
 *     _lambda_a994923b59e52b7491b4c62484c14cc9_::operator() @ 0x180466AC8 (_lambda_a994923b59e52b7491b4c62484c14cc9_--operator().c)
 *     _IconLayoutEngine::RefreshDataModel_::_1_::dtor$0 @ 0x1805E7FF2 (_IconLayoutEngine--RefreshDataModel_--_1_--dtor$0.c)
 *     _IconLayoutEngine::UpdateIconGridSize_::_1_::dtor$0 @ 0x1805E845C (_IconLayoutEngine--UpdateIconGridSize_--_1_--dtor$0.c)
 *     _CListViewHost::SetWorkAreasWithDPI_::_1_::dtor$4 @ 0x1805E909C (_CListViewHost--SetWorkAreasWithDPI_--_1_--dtor$4.c)
 *     _IconLayoutEngine::UpdateWorkAreaGrid_::_1_::dtor$0 @ 0x1805E90AE (_IconLayoutEngine--UpdateWorkAreaGrid_--_1_--dtor$0.c)
 *     _CListViewHost::_OnWinIniChange_::_1_::dtor$1 @ 0x1805E946D (_CListViewHost--_OnWinIniChange_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180079CB0 (-Destroy@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 */

void __fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this)
{
  *(_QWORD *)this = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
}
