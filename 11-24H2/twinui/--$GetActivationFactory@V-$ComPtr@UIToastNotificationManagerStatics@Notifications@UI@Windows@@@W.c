/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180279160
 * Callers:
 *     ?GetTemplateContent@CSystemToastPrompt@@UEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180279580 (-GetTemplateContent@CSystemToastPrompt@@UEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x180279C70 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@.c)
 *     ?ShowToast@@YAJPEBG0PEAU?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@@Z @ 0x1802F8F48 (-ShowToast@@YAJPEBG0PEAU-$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEA.c)
 *     Windows::Internal::UI::WindowsTip::CreateAndShowGuidedTourNotification__lambda_93e21f3d8a5a6bad689ee287a1f5605a___ @ 0x18032C884 (Windows--Internal--UI--WindowsTip--CreateAndShowGuidedTourNotification__lambda_93e21f3d8a5a6bad6.c)
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_64c4bf22a39499e96be586a0e8e7c50f___ @ 0x18032CAA4 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_64c4bf22a39499e96be586a0e8e.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x180336EA8 (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 *     CreateAndShowNotification__lambda_16f56dd107f65b24b925247f8e94df39___ @ 0x18033789C (CreateAndShowNotification__lambda_16f56dd107f65b24b925247f8e94df39___.c)
 *     CreateAndShowNotification__lambda_1b605fa1e472d82ae1d0d5576da59cf4___ @ 0x180337B20 (CreateAndShowNotification__lambda_1b605fa1e472d82ae1d0d5576da59cf4___.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x18033BF44 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?_ShowNotificationWorker@StoreFrontNotificationHelper@@AEAAJPEAUNotificationData@@@Z @ 0x18034C8AC (-_ShowNotificationWorker@StoreFrontNotificationHelper@@AEAAJPEAUNotificationData@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_50ac103f_d235_4598_bbef_98fe4d1a3ad4, a2);
}
