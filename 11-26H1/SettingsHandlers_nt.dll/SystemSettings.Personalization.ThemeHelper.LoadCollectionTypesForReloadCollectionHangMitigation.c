/*
 * XREFs of ?LoadCollectionTypesForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@00AEBV?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@@Z
 * Callers:
 *     ?LoadCollectionsForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@00@Z
 *     ?LoadMissingCollectionsForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ
 * Callees:
 *     ??$Start@$$V@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@SA?AV01@XZ
 *     ??$verify_hresult@J@wil@@YAJJ@Z
 *     ??1ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddThemesToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?AddThemesToCollection_HighlightEduThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z
 *     ?EnsureCollectionCreatedForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z
 *     ?InternalAddRef@?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?LogThemeCollectionCount@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldEnableEduThemes@EduThemeHelpers@@YA_NXZ
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::LoadCollectionTypesForReloadCollectionHangMitigation(
        SystemSettings::Personalization::ThemeHelper *this,
        volatile int **a2,
        volatile int **a3,
        volatile int **a4,
        __int64 a5)
{
  void *v9; // rcx
  bool v10; // di
  _DWORD *v11; // r14
  _DWORD *v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // eax
  int v19; // edi
  int v20; // eax
  unsigned int v21; // ebx
  int Size; // eax
  unsigned int v23; // ebx
  bool ShouldEnableEduThemes; // al
  int v25; // eax
  __int64 v26; // rdx
  int v27; // eax
  unsigned int v28; // ebx
  int v29; // eax
  unsigned int v30; // ebx
  int v31; // eax
  unsigned int v32; // ebx
  unsigned int v33; // eax
  int v34; // [rsp+20h] [rbp-1B8h]
  int v35[2]; // [rsp+30h] [rbp-1A8h] BYREF
  _DWORD *v36; // [rsp+38h] [rbp-1A0h]
  volatile signed __int32 *v37[42]; // [rsp+40h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  ThemeSettingsTelemetry::ThemeCollectionLoadActivity::Start<>((ThemeSettingsTelemetry::ThemeCollectionLoadActivity *)v37);
  v10 = 0;
  v11 = *(_DWORD **)a5;
  v12 = *(_DWORD **)(a5 + 8);
  v36 = v12;
  while ( v11 != v12 )
  {
    if ( *v11 )
    {
      if ( *v11 == 1 )
      {
        v20 = SystemSettings::Personalization::ThemeHelper::EnsureCollectionCreatedForReloadCollectionHangMitigation(
                v9,
                a3);
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1275LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v20);
          ThemeSettingsTelemetry::ThemeCollectionLoadActivity::~ThemeCollectionLoadActivity(v37);
          return v21;
        }
        v35[0] = 0;
        Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                 (__int64)*a3,
                 v35);
        v23 = Size;
        if ( Size < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1277LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)Size);
          ThemeSettingsTelemetry::ThemeCollectionLoadActivity::~ThemeCollectionLoadActivity(v37);
          return v23;
        }
        if ( !v35[0] )
        {
          ShouldEnableEduThemes = EduThemeHelpers::ShouldEnableEduThemes((EduThemeHelpers *)v9);
          *(_QWORD *)v35 = *a3;
          if ( ShouldEnableEduThemes )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::InternalAddRef((__int64 *)v35);
            v25 = SystemSettings::Personalization::ThemeHelper::AddThemesToCollection_HighlightEduThemes(
                    (__int64)this,
                    v35);
            if ( v25 >= 0 )
            {
              goto LABEL_33;
            }
            v26 = 1283LL;
          }
          else
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::InternalAddRef((__int64 *)v35);
            v25 = SystemSettings::Personalization::ThemeHelper::AddThemesToCollection_WithNewLayoutAndMRU(
                    this,
                    (__int64 *)v35,
                    2,
                    4,
                    6);
            if ( v25 >= 0 )
            {
              goto LABEL_33;
            }
            v26 = 1287LL;
          }
          goto LABEL_32;
        }
      }
      else
      {
        if ( *v11 != 2 )
        {
          v33 = wil::verify_hresult<long>(0x80004001);
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            1304LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)v33,
            v34);
        }
        v27 = SystemSettings::Personalization::ThemeHelper::EnsureCollectionCreatedForReloadCollectionHangMitigation(
                v9,
                a4);
        v28 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1293LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v27);
          ThemeSettingsTelemetry::ThemeCollectionLoadActivity::~ThemeCollectionLoadActivity(v37);
          return v28;
        }
        v35[0] = 0;
        v29 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                (__int64)*a4,
                v35);
        v30 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1295LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v29);
          ThemeSettingsTelemetry::ThemeCollectionLoadActivity::~ThemeCollectionLoadActivity(v37);
          return v30;
        }
        if ( !v35[0] )
        {
          *(_QWORD *)v35 = *a4;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::InternalAddRef((__int64 *)v35);
          v25 = SystemSettings::Personalization::ThemeHelper::AddThemesToCollection_WithNewLayoutAndMRU(
                  this,
                  (__int64 *)v35,
                  0x7FFFFFFF,
                  0x7FFFFFFF,
                  0x7FFFFFFF);
          if ( v25 < 0 )
          {
            v26 = 1298LL;
LABEL_32:
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              v26,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v25);
          }
        }
      }
    }
    else
    {
      v13 = SystemSettings::Personalization::ThemeHelper::EnsureCollectionCreatedForReloadCollectionHangMitigation(
              v9,
              a2);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1261LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v13);
        ThemeSettingsTelemetry::ThemeCollectionLoadActivity::~ThemeCollectionLoadActivity(v37);
        return v14;
      }
      v35[0] = 0;
      v16 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
              (__int64)*a2,
              v35);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1263LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v16);
        ThemeSettingsTelemetry::ThemeCollectionLoadActivity::~ThemeCollectionLoadActivity(v37);
        return v17;
      }
      if ( v35[0] )
      {
        v10 = 1;
      }
      else
      {
        *(_QWORD *)v35 = *a2;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::InternalAddRef((__int64 *)v35);
        v18 = SystemSettings::Personalization::ThemeHelper::AddThemesToCollection(this, (volatile int **)v35);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1266LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v18);
        }
        v10 = v19 >= 0;
      }
    }
LABEL_33:
    ++v11;
    v12 = v36;
  }
  if ( !*((_BYTE *)this + 837) && v10 )
  {
    v35[0] = 0;
    v31 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
            (__int64)*a2,
            v35);
    v32 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1311LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v31);
      ThemeSettingsTelemetry::ThemeCollectionLoadActivity::~ThemeCollectionLoadActivity(v37);
      return v32;
    }
    ThemeSettingsTelemetry::ThemeCollectionLoadActivity::LogThemeCollectionCount(
      (ThemeSettingsTelemetry::ThemeCollectionLoadActivity *)v37,
      v35[0]);
    *((_BYTE *)this + 837) = 1;
  }
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v37,
    0);
  ThemeSettingsTelemetry::ThemeCollectionLoadActivity::~ThemeCollectionLoadActivity(v37);
  return 0LL;
}
