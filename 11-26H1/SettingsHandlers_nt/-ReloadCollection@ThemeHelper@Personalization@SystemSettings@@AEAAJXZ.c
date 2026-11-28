/*
 * XREFs of ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801129C0
 * Callers:
 *     ?NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801120DC (-NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180112134 (-NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180112BD4 (-ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180014594 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017178 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18003F198 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     SystemSettings::Personalization::CopyCollectionItemsForReloadCollectionHangMitigation @ 0x18010DB44 (SystemSettings--Personalization--CopyCollectionItemsForReloadCollectionHangMitigation.c)
 *     ?EnsureCollectionCreatedForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x18010E160 (-EnsureCollectionCreatedForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSett.c)
 *     ?EnsureCollectionsCreatedAndEmpty@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18010E208 (-EnsureCollectionsCreatedAndEmpty@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?EnsureCollectionsCreatedAndEmptyForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@00@Z @ 0x18010E3FC (-EnsureCollectionsCreatedAndEmptyForReloadCollectionHangMitigation@ThemeHelper@Personalization@S.c)
 *     ?LoadCollections@ThemeHelper@Personalization@SystemSettings@@AEAAJAEBVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@@Z @ 0x180110DC0 (-LoadCollections@ThemeHelper@Personalization@SystemSettings@@AEAAJAEBVSyncLockExclusive@Details@.c)
 *     ?LoadCollectionsForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@00@Z @ 0x180111180 (-LoadCollectionsForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AE.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation@@@details@wil@@QEAA_NXZ @ 0x180115630 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangM.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::ReloadCollection(
        SystemSettings::Personalization::ThemeHelper *this)
{
  void *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  void *v6; // rcx
  int v7; // eax
  void *v8; // rcx
  __int64 v9; // rdx
  void *v10; // rcx
  int Collections; // eax
  const struct Microsoft::WRL::Wrappers::Details::SyncLockExclusive *v12; // rdx
  __int64 v13; // rdx
  __int64 v15[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  RTL_SRWLOCK *v17; // [rsp+68h] [rbp+38h] BYREF
  __int64 v18; // [rsp+70h] [rbp+40h] BYREF
  __int64 v19; // [rsp+78h] [rbp+48h] BYREF

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation>::GetImpl'::`2'::impl) )
  {
    wil::AcquireSRWLockExclusive(&v17, (RTL_SRWLOCK *)this + 35);
    Collections = SystemSettings::Personalization::ThemeHelper::EnsureCollectionsCreatedAndEmpty(this);
    v4 = Collections;
    if ( Collections >= 0 )
    {
      *((_BYTE *)this + 834) = 1;
      Collections = SystemSettings::Personalization::ThemeHelper::LoadCollections(this, v12);
      v4 = Collections;
      if ( Collections >= 0 )
      {
        v4 = 0;
        goto LABEL_28;
      }
      v13 = 1135LL;
    }
    else
    {
      v13 = 1132LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)Collections);
LABEL_28:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
    return v4;
  }
  v15[0] = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v3 = SystemSettings::Personalization::ThemeHelper::EnsureCollectionsCreatedAndEmptyForReloadCollectionHangMitigation(
         v2,
         v15,
         &v19,
         &v18);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1111LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_21;
  }
  *((_BYTE *)this + 834) = 1;
  v3 = SystemSettings::Personalization::ThemeHelper::LoadCollectionsForReloadCollectionHangMitigation(
         (RTL_SRWLOCK *)this,
         v15,
         &v19,
         &v18);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1114LL;
    goto LABEL_6;
  }
  wil::AcquireSRWLockExclusive(&v17, (RTL_SRWLOCK *)this + 35);
  v7 = SystemSettings::Personalization::ThemeHelper::EnsureCollectionCreatedForReloadCollectionHangMitigation(
         v6,
         (__int64 *)this + 31);
  v4 = v7;
  if ( v7 >= 0 )
  {
    v7 = SystemSettings::Personalization::ThemeHelper::EnsureCollectionCreatedForReloadCollectionHangMitigation(
           v8,
           (__int64 *)this + 32);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v7 = SystemSettings::Personalization::ThemeHelper::EnsureCollectionCreatedForReloadCollectionHangMitigation(
             v10,
             (__int64 *)this + 33);
      v4 = v7;
      if ( v7 >= 0 )
      {
        v7 = SystemSettings::Personalization::CopyCollectionItemsForReloadCollectionHangMitigation(
               v15,
               (__int64 *)this + 31);
        v4 = v7;
        if ( v7 >= 0 )
        {
          v7 = SystemSettings::Personalization::CopyCollectionItemsForReloadCollectionHangMitigation(
                 &v19,
                 (__int64 *)this + 32);
          v4 = v7;
          if ( v7 >= 0 )
          {
            v7 = SystemSettings::Personalization::CopyCollectionItemsForReloadCollectionHangMitigation(
                   &v18,
                   (__int64 *)this + 33);
            v4 = v7;
            if ( v7 >= 0 )
            {
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
              v4 = 0;
              goto LABEL_21;
            }
            v9 = 1123LL;
          }
          else
          {
            v9 = 1122LL;
          }
        }
        else
        {
          v9 = 1121LL;
        }
      }
      else
      {
        v9 = 1120LL;
      }
    }
    else
    {
      v9 = 1119LL;
    }
  }
  else
  {
    v9 = 1118LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v7);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v15);
  return v4;
}
