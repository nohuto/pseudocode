/*
 * XREFs of ??1DelegateCommand@CCursor@DataModel@SystemSettings@@UEAA@XZ @ 0x18006B4CC
 * Callers:
 *     ??_GDelegateCommand@CCursor@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006BAD0 (--_GDelegateCommand@CCursor@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x180047738 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 */

void __fastcall SystemSettings::DataModel::CCursor::DelegateCommand::~DelegateCommand(
        SystemSettings::DataModel::CCursor::DelegateCommand *this,
        __int64 a2)
{
  volatile int *v3; // rdx

  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)this + 64,
    a2);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<IInspectable *>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<IInspectable *>,Microsoft::WRL::FtmBase>(
    (__int64)this,
    v3);
}
