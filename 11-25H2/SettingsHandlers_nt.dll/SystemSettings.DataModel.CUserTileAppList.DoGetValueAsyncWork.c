/*
 * XREFs of ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ
 *     ?SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CUserTileAppList::DoGetValueAsyncWork(
        SystemSettings::DataModel::CUserTileAppList *this)
{
  wil::details::runtime_init_wrapper *v2; // rcx
  int v3; // ebx
  __int64 v4; // rsi
  void (__fastcall *v5)(__int64, _QWORD); // rdi
  _QWORD v6[4]; // [rsp+28h] [rbp-40h] BYREF

  v3 = RoInitialize(1LL);
  if ( v3 >= 0 )
  {
    Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_QWORD *)this + 26));
    *((_DWORD *)this + 58) = 0;
    CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)this + 30);
    if ( (int)SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)this + 248) >= 0 )
    {
      SystemSettings::StorageSenseHandlers::CAppListHelper::SetContract(
        (SystemSettings::DataModel::CUserTileAppList *)((char *)this + 248),
        L"Windows.Protocol");
      if ( (int)SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)this + 248) >= 0 )
      {
        v4 = *((_QWORD *)this + 64);
        v5 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 56LL);
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v6,
          L"ms-accountpictureprovider");
        v5(v4, v6[0]);
      }
      SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems((__int64)this + 248, 2, 1);
      WinSqmSetDWORD(0LL, 8850LL, *((unsigned int *)this + 58));
    }
  }
  if ( v3 >= 0 )
  {
    RoUninitialize(v2);
  }
}
