/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 * Callers:
 *     ?_ShowNotificationWorker@StoreFrontNotificationHelper@@AEAAJPEAUNotificationData@@@Z
 *     ?GetTemplateContent@CSystemToastPrompt@@UEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z
 *     ?ShowToast@@YAJPEBG0PEAU?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@@Z
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ
 *     CreateAndShowNotification__lambda_16f56dd107f65b24b925247f8e94df39___
 *     CreateAndShowNotification__lambda_1b605fa1e472d82ae1d0d5576da59cf4___
 *     Windows::Internal::UI::WindowsTip::CreateAndShowGuidedTourNotification__lambda_93e21f3d8a5a6bad689ee287a1f5605a___
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_64c4bf22a39499e96be586a0e8e7c50f___
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a2);
  return RoGetActivationFactory(a1, (__int64)&GUID_50ac103f_d235_4598_bbef_98fe4d1a3ad4, (__int64)a2);
}
