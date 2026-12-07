/*
 * XREFs of ??1CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_ECRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_RadioDataManagerSingleton__
 * Callees:
 *     ??1?$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::~CRadioDataManagerSingleton(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 272));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
  *((_DWORD *)this + 61) = -1073741823;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
}
