/*
 * XREFs of ??1CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x1800BB9E8
 * Callers:
 *     ??1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BBAFC (--1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_ECAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1800BBE10 (--_ECAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D03A4 (--1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CUserTileAppList::CUserTileAppList_::_1_::dtor$1 @ 0x1802873EA (_SystemSettings--DataModel--CUserTileAppList--CUserTileAppList_--_1_--dtor$1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180020B38 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 */

void __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::~CAppListHelper(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this)
{
  _QWORD *v2; // rcx

  *(_QWORD *)this = &SystemSettings::StorageSenseHandlers::CAppListHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>'};
  *((_QWORD *)this + 29) = &SystemSettings::StorageSenseHandlers::CAppListHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  v2 = (_QWORD *)((char *)this + 344);
  *v2 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)v2);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 296));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 36);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 33);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
}
