/*
 * XREFs of ??1CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1802463D0
 * Callers:
 *     ??_ECContinuumSettingSingleton@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x180246970 (--_ECContinuumSettingSingleton@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_StopTimer@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAXXZ @ 0x1802498A8 (-_StopTimer@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::~CContinuumSettingSingleton(
        SystemSettings::ContinuumSetting::CContinuumSettingSingleton *this)
{
  *(_QWORD *)this = &SystemSettings::ContinuumSetting::CContinuumSettingSingleton::`vftable';
  SystemSettings::ContinuumSetting::CContinuumSettingSingleton::_StopTimer(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
}
