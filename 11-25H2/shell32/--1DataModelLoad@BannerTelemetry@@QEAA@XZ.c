/*
 * XREFs of ??1DataModelLoad@BannerTelemetry@@QEAA@XZ @ 0x18021B874
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1801E9730 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema_::_1_::dtor$1 @ 0x18060C98E (_Microsoft--Windows--FileExplorer--Banners--BannerDataModel--LoadSchema_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18021B8A0 (-Destroy@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall BannerTelemetry::DataModelLoad::~DataModelLoad(BannerTelemetry::DataModelLoad *this)
{
  *(_QWORD *)this = &BannerTelemetry::DataModelLoad::`vftable';
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
