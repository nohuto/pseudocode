/*
 * XREFs of ??1ActivateExperienceActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x18010EB10
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x18026E840 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$0 @ 0x1803BE669 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18003E168 (-Destroy@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 */

void __fastcall ModalExperienceManagerTelemetry::ActivateExperienceActivity::~ActivateExperienceActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&ModalExperienceManagerTelemetry::ActivateExperienceActivity::`vftable';
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
