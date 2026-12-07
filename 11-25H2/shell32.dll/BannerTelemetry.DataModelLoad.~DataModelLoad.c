/*
 * XREFs of ??1DataModelLoad@BannerTelemetry@@QEAA@XZ
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ
 *     _Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema_::_1_::dtor$1
 * Callees:
 *     ??1?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall BannerTelemetry::DataModelLoad::~DataModelLoad(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&BannerTelemetry::DataModelLoad::`vftable';
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
