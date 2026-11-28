/*
 * XREFs of ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801D1310
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180032FC0 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180050D70 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x180064DA0 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1800BCC50 (-SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x180249088 (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_DWORD **)this + 26));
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
          (const WCHAR *)L"ms-accountpictureprovider");
        v5(v4, v6[0]);
      }
      SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems((char *)this + 248, 2LL, 1LL);
      WinSqmSetDWORD(0LL, 8850LL, *((unsigned int *)this + 58));
    }
  }
  if ( v3 >= 0 )
    RoUninitialize(v2);
}
