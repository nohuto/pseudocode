/*
 * XREFs of ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180077438
 * Callers:
 *     ?CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180077270 (-CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VModalWindowExperienceManager@@V1@AEAY0DF@$$CBGAEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVModalWindowExperienceManager@@AEAY0DF@$$CBGAEBU_GUID@@@Z @ 0x18007734C (--$MakeAndInitialize@VModalWindowExperienceManager@@V1@AEAY0DF@$$CBGAEBU_GUID@@@Details@WRL@Micr.c)
 *     ??1?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1800D9B7C (--1-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_21606eb74f5d2ea88418dbfe02af0882_::__lambda_21606eb74f5d2ea88418dbfe02af0882_ @ 0x180265EB4 (_lambda_21606eb74f5d2ea88418dbfe02af0882_--__lambda_21606eb74f5d2ea88418dbfe02af0882_.c)
 *     _lambda_54db88b8dbc37e06f289a418d21aab49_::__lambda_54db88b8dbc37e06f289a418d21aab49_ @ 0x180265F0C (_lambda_54db88b8dbc37e06f289a418d21aab49_--__lambda_54db88b8dbc37e06f289a418d21aab49_.c)
 *     _lambda_c002c18ff711ebba400687b3dac763cc_::__lambda_c002c18ff711ebba400687b3dac763cc_ @ 0x180265F44 (_lambda_c002c18ff711ebba400687b3dac763cc_--__lambda_c002c18ff711ebba400687b3dac763cc_.c)
 *     _lambda_d4d8b6e751c214179cc8473b85b8703b_::__lambda_d4d8b6e751c214179cc8473b85b8703b_ @ 0x180265F74 (_lambda_d4d8b6e751c214179cc8473b85b8703b_--__lambda_d4d8b6e751c214179cc8473b85b8703b_.c)
 *     ??1ModalExperienceDialog@@UEAA@XZ @ 0x18026643C (--1ModalExperienceDialog@@UEAA@XZ.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x18026B5F4 (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x18026BDB0 (-ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEA.c)
 *     ?ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@9@PEAUEventRegistrationToken@@@Z @ 0x18026C120 (-ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInsp.c)
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x18026C4B0 (-ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOpt.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x18026F740 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@79@UIDependentExperienceHandler@ModalExperienceHelpers@79@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077460 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_180077460.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>::Release(v1);
  }
  return result;
}
