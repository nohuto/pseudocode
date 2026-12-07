/*
 * XREFs of ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z
 * Callers:
 *     ?LoadCollections@ThemeHelper@Personalization@SystemSettings@@AEAAJAEBVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@@Z
 *     ?LoadCollectionTypesForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@00AEBV?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@@Z
 * Callees:
 *     ??$remove@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@H@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@V10@V10@AEBH@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@AEAAXXZ
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z
 *     ?erase@?$vector@HV?$allocator@H@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@0@Z
 *     ?erase@?$vector@HV?$allocator@H@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@@Z
 *     ?GetAllThemesAsIndexList@ThemeHelper@Personalization@SystemSettings@@AEAAJPEAV?$vector@HV?$allocator@H@std@@@std@@@Z
 *     ?GetAsVector@ThemeMRU@@QEAA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ
 *     ?GetThemeCategory@ThemeHelper@Personalization@SystemSettings@@AEAAJHPEAW4tagTHEMECAT@@@Z
 *     ?InternalAddRef@?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryAddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAA_NAEBV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z
 *     ?TryFindThemeWithFilePath@ThemeHelper@Personalization@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAH@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::AddThemesToCollection_WithNewLayoutAndMRU(
        SystemSettings::Personalization::ThemeHelper *this,
        __int64 *a2,
        int a3,
        int a4,
        int a5)
{
  int AllThemesAsIndexList; // eax
  unsigned int v8; // ebx
  int v9; // edi
  __int64 v10; // r14
  __int64 v11; // r13
  void *v12; // rbx
  void **v13; // rax
  char *v14; // rdx
  int v15; // eax
  unsigned int *v16; // rbx
  int ThemeCategory; // r14d
  char *v18; // rdx
  unsigned int v19; // r10d
  int v20; // eax
  __int64 v21; // rdx
  unsigned int *i; // rbx
  char *v23; // rdx
  unsigned int v24; // r10d
  int v25; // eax
  unsigned int *v26; // rbx
  char *v27; // rdx
  unsigned int v28; // r10d
  int v29; // eax
  unsigned int v31; // [rsp+20h] [rbp-60h] BYREF
  volatile int *v32; // [rsp+28h] [rbp-58h] BYREF
  const __m128i *v33; // [rsp+30h] [rbp-50h] BYREF
  __int128 v34; // [rsp+38h] [rbp-48h] BYREF
  __int64 v35; // [rsp+48h] [rbp-38h]
  char v36; // [rsp+50h] [rbp-30h] BYREF
  const __m128i *v37; // [rsp+58h] [rbp-28h] BYREF
  char v38; // [rsp+60h] [rbp-20h] BYREF
  _QWORD v39[3]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v34 = 0LL;
  v35 = 0LL;
  AllThemesAsIndexList = SystemSettings::Personalization::ThemeHelper::GetAllThemesAsIndexList(this, (__int64)&v34);
  v8 = AllThemesAsIndexList;
  if ( AllThemesAsIndexList < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      546LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)AllThemesAsIndexList);
    goto LABEL_58;
  }
  v9 = 0;
  ThemeMRU::GetAsVector((__int64)this + 840, v39);
  v10 = v39[0];
  v11 = v39[1];
  while ( v10 != v11 )
  {
    v31 = 0;
    if ( SystemSettings::Personalization::ThemeHelper::TryFindThemeWithFilePath(this, v10, &v31) && v9 < a5 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61797375>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61797375>::GetImpl'::`2'::impl) )
      {
        if ( !SystemSettings::Personalization::ThemeHelper::TryAddThemeToCollection((__int64)this, a2, v31) )
        {
          goto LABEL_13;
        }
        v12 = (void *)*((_QWORD *)&v34 + 1);
        v13 = (void **)std::remove<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,int>(
                         &v33,
                         (const __m128i *)v34,
                         *((const __m128i **)&v34 + 1),
                         &v31);
        v14 = &v36;
      }
      else
      {
        v32 = (volatile int *)*a2;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::InternalAddRef((__int64 *)&v32);
        v15 = SystemSettings::Personalization::ThemeHelper::AddThemeToCollection((__int64)this, &v32, v31);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            578LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v15);
        }
        v12 = (void *)*((_QWORD *)&v34 + 1);
        v13 = (void **)std::remove<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,int>(
                         &v37,
                         (const __m128i *)v34,
                         *((const __m128i **)&v34 + 1),
                         &v31);
        v14 = &v38;
      }
      std::vector<int>::erase((__int64)&v34, v14, *v13, v12);
      ++v9;
    }
LABEL_13:
    v10 += 32LL;
  }
  v16 = (unsigned int *)v34;
  while ( v16 != *((unsigned int **)&v34 + 1) )
  {
    v31 = 0;
    ThemeCategory = SystemSettings::Personalization::ThemeHelper::GetThemeCategory(this, *v16, (enum tagTHEMECAT *)&v31);
    if ( ThemeCategory < 0 )
    {
      v21 = 592LL;
      goto LABEL_30;
    }
    if ( v31 != 1 || v9 >= a5 || a4 <= 0 )
    {
      goto LABEL_28;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61797375>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61797375>::GetImpl'::`2'::impl) )
    {
      if ( SystemSettings::Personalization::ThemeHelper::TryAddThemeToCollection((__int64)this, a2, *v16) )
      {
        v18 = &v38;
        goto LABEL_27;
      }
LABEL_28:
      ++v16;
    }
    else
    {
      v32 = (volatile int *)*a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::InternalAddRef((__int64 *)&v32);
      v20 = SystemSettings::Personalization::ThemeHelper::AddThemeToCollection((__int64)this, &v32, v19);
      if ( v20 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          610LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v20);
      }
      v18 = &v36;
LABEL_27:
      v16 = (unsigned int *)*std::vector<int>::erase((__int64)&v34, v18, (__int64)v16);
      ++v9;
    }
  }
  for ( i = (unsigned int *)v34; ; ++i )
  {
LABEL_32:
    if ( i == *((unsigned int **)&v34 + 1) )
    {
      v26 = (unsigned int *)v34;
      while ( 1 )
      {
        if ( v26 == *((unsigned int **)&v34 + 1) )
        {
          std::vector<std::wstring>::_Tidy((__int64)v39);
          v8 = 0;
          goto LABEL_58;
        }
        if ( v9 >= a5 )
        {
          goto LABEL_56;
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61797375>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61797375>::GetImpl'::`2'::impl) )
        {
          if ( SystemSettings::Personalization::ThemeHelper::TryAddThemeToCollection((__int64)this, a2, *v26) )
          {
            v27 = &v38;
            goto LABEL_55;
          }
LABEL_56:
          ++v26;
        }
        else
        {
          v33 = (const __m128i *)*a2;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::InternalAddRef((__int64 *)&v33);
          v29 = SystemSettings::Personalization::ThemeHelper::AddThemeToCollection(
                  (__int64)this,
                  (volatile int **)&v33,
                  v28);
          if ( v29 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              675LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v29);
          }
          v27 = &v36;
LABEL_55:
          v26 = (unsigned int *)*std::vector<int>::erase((__int64)&v34, v27, (__int64)v26);
          ++v9;
        }
      }
    }
    LODWORD(v32) = 0;
    ThemeCategory = SystemSettings::Personalization::ThemeHelper::GetThemeCategory(this, *i, (enum tagTHEMECAT *)&v32);
    if ( ThemeCategory < 0 )
    {
      break;
    }
    if ( (_DWORD)v32 == 2 && v9 < a5 && a3 > 0 )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61797375>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61797375>::GetImpl'::`2'::impl) )
      {
        v33 = (const __m128i *)*a2;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::InternalAddRef((__int64 *)&v33);
        v25 = SystemSettings::Personalization::ThemeHelper::AddThemeToCollection(
                (__int64)this,
                (volatile int **)&v33,
                v24);
        if ( v25 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            645LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v25);
        }
        v23 = &v36;
        goto LABEL_43;
      }
      if ( SystemSettings::Personalization::ThemeHelper::TryAddThemeToCollection((__int64)this, a2, *i) )
      {
        v23 = &v38;
LABEL_43:
        i = (unsigned int *)*std::vector<int>::erase((__int64)&v34, v23, (__int64)i);
        ++v9;
        goto LABEL_32;
      }
    }
  }
  v21 = 627LL;
LABEL_30:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v21,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)ThemeCategory);
  std::vector<std::wstring>::_Tidy((__int64)v39);
  v8 = ThemeCategory;
LABEL_58:
  std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Tidy((__int64)&v34);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((volatile int **)a2);
  return v8;
}
