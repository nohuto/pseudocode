/*
 * XREFs of ??1Initialization@BannerTelemetry@@QEAA@XZ
 * Callers:
 *     __lambda_58834476d04d1fdc47c40d5929248729_::operator()_::_1_::dtor$0
 *     _lambda_58834476d04d1fdc47c40d5929248729_::operator()
 * Callees:
 *     ??1?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall BannerTelemetry::Initialization::~Initialization(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&BannerTelemetry::Initialization::`vftable';
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
