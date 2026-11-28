/*
 * XREFs of ??1PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAA@XZ @ 0x180265768
 * Callers:
 *     ??_GPurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAPEAXI@Z @ 0x1802663F8 (--_GPurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShareWindowServerManager@ShareWindow@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EDBD8 (-InternalRelease@-$ComPtr@UIShareWindowServerManager@ShareWindow@Shell@Internal@Windows@@@WRL@Mi.c)
 */

void __fastcall Windows::Services::Store::PurchaseEventArgsRedstoneBroker::~PurchaseEventArgsRedstoneBroker(
        Windows::Services::Store::PurchaseEventArgsRedstoneBroker *this)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease((__int64 *)this + 24);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Store::IPurchaseEventArgsRedstone,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,CActivatedEventArgsBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Store::IPurchaseEventArgsRedstone,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,CActivatedEventArgsBase>((__int64)this);
}
