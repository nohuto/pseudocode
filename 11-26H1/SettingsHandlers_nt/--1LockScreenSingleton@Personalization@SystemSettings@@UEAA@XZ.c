/*
 * XREFs of ??1LockScreenSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x1801A2F00
 * Callers:
 *     ??_ELockScreenSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801A2F40 (--_ELockScreenSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_LockScreenSingleton__ @ 0x18028BF60 (SystemSettings--Personalization--_dynamic_atexit_destructor_for__g_LockScreenSingleton__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenSingleton::~LockScreenSingleton(
        SystemSettings::Personalization::LockScreenSingleton *this)
{
  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
}
