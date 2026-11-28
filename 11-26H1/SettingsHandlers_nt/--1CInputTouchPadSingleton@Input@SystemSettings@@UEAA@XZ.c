/*
 * XREFs of ??1CInputTouchPadSingleton@Input@SystemSettings@@UEAA@XZ @ 0x1801C41E0
 * Callers:
 *     ??_GCInputTouchPadSingleton@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801C4280 (--_GCInputTouchPadSingleton@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::Input::_dynamic_atexit_destructor_for__g_InputTouchPadSingleton__ @ 0x18028C2C0 (SystemSettings--Input--_dynamic_atexit_destructor_for__g_InputTouchPadSingleton__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadSingleton::~CInputTouchPadSingleton(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((SystemSettings::Input::CInputTouchPadSingleton *)((char *)this + 240));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
}
