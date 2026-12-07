/*
 * XREFs of ??1CInputTouchPadSingleton@Input@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_GCInputTouchPadSingleton@Input@SystemSettings@@UEAAPEAXI@Z
 *     SystemSettings::Input::_dynamic_atexit_destructor_for__g_InputTouchPadSingleton__
 * Callees:
 *     ??1?$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall SystemSettings::Input::CInputTouchPadSingleton::~CInputTouchPadSingleton(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((SystemSettings::Input::CInputTouchPadSingleton *)((char *)this + 240));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
}
