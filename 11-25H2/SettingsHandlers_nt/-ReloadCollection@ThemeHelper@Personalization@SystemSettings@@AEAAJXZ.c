/*
 * XREFs of ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18016BF70
 * Callers:
 *     ?NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18016B85C (-NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18016B8B4 (-NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18016C17C (-ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180030148 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32Equalit.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18003FE74 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?LoadCollectionsForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@00@Z @ 0x18004CDA4 (-LoadCollectionsForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180059E00 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     SystemSettings::Personalization::CopyCollectionItemsForReloadCollectionHangMitigation @ 0x1801686E4 (SystemSettings--Personalization--CopyCollectionItemsForReloadCollectionHangMitigation.c)
 *     ?EnsureCollectionCreatedForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1801689FC (-EnsureCollectionCreatedForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSett.c)
 *     ?EnsureCollectionsCreatedAndEmpty@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180168AAC (-EnsureCollectionsCreatedAndEmpty@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?EnsureCollectionsCreatedAndEmptyForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@00@Z @ 0x180168C90 (-EnsureCollectionsCreatedAndEmptyForReloadCollectionHangMitigation@ThemeHelper@Personalization@S.c)
 *     ?LoadCollections@ThemeHelper@Personalization@SystemSettings@@AEAAJAEBVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@@Z @ 0x18016A69C (-LoadCollections@ThemeHelper@Personalization@SystemSettings@@AEAAJAEBVSyncLockExclusive@Details@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation@@@details@wil@@QEAA_NXZ @ 0x18016DC2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_ReloadCo_ea_18016DC2C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::ReloadCollection(
        SystemSettings::Personalization::ThemeHelper *this)
{
  void *v2; // rcx
  int CollectionsForReloadCollectionHangMitigation; // eax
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
  volatile signed __int64 *v15[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  RTL_SRWLOCK *v17; // [rsp+68h] [rbp+38h] BYREF
  volatile signed __int64 *v18; // [rsp+70h] [rbp+40h] BYREF
  volatile signed __int64 *v19; // [rsp+78h] [rbp+48h] BYREF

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
      v13 = 1142LL;
    }
    else
    {
      v13 = 1139LL;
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
  CollectionsForReloadCollectionHangMitigation = SystemSettings::Personalization::ThemeHelper::EnsureCollectionsCreatedAndEmptyForReloadCollectionHangMitigation(
                                                   v2,
                                                   (__int64 *)v15,
                                                   (__int64 *)&v19,
                                                   (__int64 *)&v18);
  v4 = CollectionsForReloadCollectionHangMitigation;
  if ( CollectionsForReloadCollectionHangMitigation < 0 )
  {
    v5 = 1118LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)CollectionsForReloadCollectionHangMitigation);
    goto LABEL_21;
  }
  *((_BYTE *)this + 834) = 1;
  CollectionsForReloadCollectionHangMitigation = SystemSettings::Personalization::ThemeHelper::LoadCollectionsForReloadCollectionHangMitigation(
                                                   (RTL_SRWLOCK *)this,
                                                   (int)v15,
                                                   (int)&v19,
                                                   (int)&v18);
  v4 = CollectionsForReloadCollectionHangMitigation;
  if ( CollectionsForReloadCollectionHangMitigation < 0 )
  {
    v5 = 1121LL;
    goto LABEL_6;
  }
  wil::AcquireSRWLockExclusive(&v17, (RTL_SRWLOCK *)this + 35);
  v7 = SystemSettings::Personalization::ThemeHelper::EnsureCollectionCreatedForReloadCollectionHangMitigation(
         v6,
         (volatile signed __int64 **)this + 31);
  v4 = v7;
  if ( v7 >= 0 )
  {
    v7 = SystemSettings::Personalization::ThemeHelper::EnsureCollectionCreatedForReloadCollectionHangMitigation(
           v8,
           (volatile signed __int64 **)this + 32);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v7 = SystemSettings::Personalization::ThemeHelper::EnsureCollectionCreatedForReloadCollectionHangMitigation(
             v10,
             (volatile signed __int64 **)this + 33);
      v4 = v7;
      if ( v7 >= 0 )
      {
        v7 = SystemSettings::Personalization::CopyCollectionItemsForReloadCollectionHangMitigation(
               (__int64 *)v15,
               (__int64 *)this + 31);
        v4 = v7;
        if ( v7 >= 0 )
        {
          v7 = SystemSettings::Personalization::CopyCollectionItemsForReloadCollectionHangMitigation(
                 (__int64 *)&v19,
                 (__int64 *)this + 32);
          v4 = v7;
          if ( v7 >= 0 )
          {
            v7 = SystemSettings::Personalization::CopyCollectionItemsForReloadCollectionHangMitigation(
                   (__int64 *)&v18,
                   (__int64 *)this + 33);
            v4 = v7;
            if ( v7 >= 0 )
            {
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
              v4 = 0;
              goto LABEL_21;
            }
            v9 = 1130LL;
          }
          else
          {
            v9 = 1129LL;
          }
        }
        else
        {
          v9 = 1128LL;
        }
      }
      else
      {
        v9 = 1127LL;
      }
    }
    else
    {
      v9 = 1126LL;
    }
  }
  else
  {
    v9 = 1125LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v7);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v15);
  return v4;
}
