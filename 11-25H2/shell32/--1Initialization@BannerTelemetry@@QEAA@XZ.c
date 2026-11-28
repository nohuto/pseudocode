/*
 * XREFs of ??1Initialization@BannerTelemetry@@QEAA@XZ @ 0x18021B848
 * Callers:
 *     _lambda_58834476d04d1fdc47c40d5929248729_::operator() @ 0x1805B0C08 (_lambda_58834476d04d1fdc47c40d5929248729_--operator().c)
 *     __lambda_58834476d04d1fdc47c40d5929248729_::operator()_::_1_::dtor$0 @ 0x18060C910 (__lambda_58834476d04d1fdc47c40d5929248729_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18021B8A0 (-Destroy@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall BannerTelemetry::Initialization::~Initialization(BannerTelemetry::Initialization *this)
{
  *(_QWORD *)this = &BannerTelemetry::Initialization::`vftable';
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
