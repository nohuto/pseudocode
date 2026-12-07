/*
 * XREFs of ??1SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@QEAA@XZ
 * Callers:
 *     ?RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAAJXZ
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingManager::RuntimeClassInitialize_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall SoftLandingTelemetry::SoftLandingManagerInitializeActivity::~SoftLandingManagerInitializeActivity(
        SoftLandingTelemetry::SoftLandingManagerInitializeActivity *this)
{
  *(_QWORD *)this = &SoftLandingTelemetry::SoftLandingManagerInitializeActivity::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
