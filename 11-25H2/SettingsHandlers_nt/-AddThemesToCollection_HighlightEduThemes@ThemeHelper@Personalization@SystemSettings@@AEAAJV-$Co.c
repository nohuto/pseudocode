/*
 * XREFs of ?AddThemesToCollection_HighlightEduThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x18016832C
 * Callers:
 *     ?LoadCollectionTypesForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@00AEBV?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@@Z @ 0x18004CF88 (-LoadCollectionTypesForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings.c)
 *     ?LoadCollections@ThemeHelper@Personalization@SystemSettings@@AEAAJAEBVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@@Z @ 0x18016A69C (-LoadCollections@ThemeHelper@Personalization@SystemSettings@@AEAAJAEBVSyncLockExclusive@Details@.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180030148 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32Equalit.c)
 *     ?InternalAddRef@?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800414E4 (-InternalAddRef@-$ComPtr@V-$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U-$.c)
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z @ 0x180043D30 (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$ComPtr@V-$AgileObserva.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::AddThemesToCollection_HighlightEduThemes(
        __int64 a1,
        volatile signed __int64 **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wchar_t **v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  __int64 *v9; // rcx
  __int64 v10; // rax
  OLECHAR *v11; // rax
  int v12; // edx
  int v13; // ecx
  int v14; // eax
  int v16; // [rsp+20h] [rbp-69h] BYREF
  __int64 v17; // [rsp+28h] [rbp-61h] BYREF
  __int64 v18[2]; // [rsp+30h] [rbp-59h] BYREF
  __int128 v19; // [rsp+40h] [rbp-49h]
  GUID rguid; // [rsp+58h] [rbp-31h] BYREF
  OLECHAR sz[40]; // [rsp+70h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v18[1] = (__int64)a2;
  v16 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 272) + 64LL))(*(_QWORD *)(a1 + 272), &v16);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (wchar_t **)&unk_180330E10;
    v7 = v16;
    do
    {
      v19 = *(_OWORD *)v6;
      v8 = 0;
      if ( v7 > 0 )
      {
        do
        {
          v17 = 0LL;
          v9 = *(__int64 **)(a1 + 272);
          v10 = *v9;
          v17 = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64 *))(v10 + 72))(v9, v8, &v17) >= 0 )
          {
            rguid = 0LL;
            if ( (*(int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v17 + 120LL))(v17, &rguid) >= 0 )
            {
              StringFromGUID2(&rguid, sz, 39);
              v11 = sz;
              do
              {
                v12 = *(unsigned __int16 *)((char *)v11 + *((_QWORD *)&v19 + 1) - (_QWORD)sz);
                v13 = (unsigned __int16)*v11 - v12;
                if ( v13 )
                  break;
                ++v11;
              }
              while ( v12 );
              if ( !v13 )
              {
                v18[0] = (__int64)*a2;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::InternalAddRef(v18);
                v14 = SystemSettings::Personalization::ThemeHelper::AddThemeToCollection(a1, v18, v8);
                if ( v14 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    541LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                    (const char *)(unsigned int)v14);
              }
            }
          }
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v17);
          ++v8;
          v7 = v16;
        }
        while ( (int)v8 < v16 );
      }
      v6 += 3;
    }
    while ( v6 != &off_180330EA0 );
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(a2);
  return v5;
}
