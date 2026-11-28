/*
 * XREFs of ??1OnNewNotificationActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x1800F678C
 * Callers:
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1800ABD3C (-OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     _CSoftLandingExperienceManager::OnNewNotification_::_1_::dtor$0 @ 0x1803B8BDC (_CSoftLandingExperienceManager--OnNewNotification_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F6A98 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 */

void __fastcall SoftLandingTelemetry::OnNewNotificationActivity::~OnNewNotificationActivity(
        SoftLandingTelemetry::OnNewNotificationActivity *this)
{
  *(_QWORD *)this = &SoftLandingTelemetry::OnNewNotificationActivity::`vftable';
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
