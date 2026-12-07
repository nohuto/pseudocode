/*
 * XREFs of ?LoadMissingCollectionsForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBW4ThemeCollectionType@Personalization@SystemSettings@@@?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@AEAAPEAW4ThemeCollectionType@Personalization@SystemSettings@@QEAW4234@AEBW4234@@Z
 *     ??$verify_hresult@J@wil@@YAJJ@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?EnsureCollectionCreatedForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LoadCollectionTypesForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@00AEBV?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@@Z
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     SystemSettings::Personalization::CopyCollectionItemsForReloadCollectionHangMitigation
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::LoadMissingCollectionsForReloadCollectionHangMitigation(
        SystemSettings::Personalization::ThemeHelper *this)
{
  RTL_SRWLOCK *v2; // r13
  void *v3; // rcx
  __int64 **v4; // r12
  __int64 *i; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  _DWORD *v9; // rbx
  __int64 v10; // rsi
  int v11; // eax
  unsigned int v12; // edi
  int v13; // eax
  int v14; // eax
  int v15; // edi
  int v16; // eax
  unsigned int v17; // esi
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int Size; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  int v28; // [rsp+20h] [rbp-78h]
  int v29; // [rsp+20h] [rbp-78h]
  volatile int *v30; // [rsp+30h] [rbp-68h] BYREF
  RTL_SRWLOCK *v31; // [rsp+38h] [rbp-60h] BYREF
  RTL_SRWLOCK *v32; // [rsp+40h] [rbp-58h] BYREF
  __int64 v33[2]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v34; // [rsp+58h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  RTL_SRWLOCK *v36; // [rsp+A0h] [rbp+8h] BYREF
  int v37; // [rsp+A8h] [rbp+10h] BYREF
  volatile int *v38; // [rsp+B0h] [rbp+18h] BYREF
  volatile int *v39; // [rsp+B8h] [rbp+20h] BYREF

  v30 = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  *(_OWORD *)v33 = 0LL;
  v34 = 0LL;
  v2 = (RTL_SRWLOCK *)((char *)this + 280);
  wil::AcquireSRWLockExclusive(&v32, (RTL_SRWLOCK *)this + 35);
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v31, (RTL_SRWLOCK *)this + 110);
  v4 = (__int64 **)*((_QWORD *)this + 112);
  for ( i = *v4; i != (__int64 *)v4; i = (__int64 *)*i )
  {
    v15 = *((_DWORD *)i + 4);
    LODWORD(v36) = v15;
    if ( v15 )
    {
      if ( v15 == 1 )
      {
        v20 = SystemSettings::Personalization::ThemeHelper::EnsureCollectionCreatedForReloadCollectionHangMitigation(
                v3,
                (volatile int **)this + 32);
        v17 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1353LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v20);
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v31);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v32);
          if ( v33[0] )
          {
            std::_Deallocate<16>((void *)v33[0], (v34 - v33[0]) & 0xFFFFFFFFFFFFFFFCuLL);
            *(_OWORD *)v33 = 0LL;
            v34 = 0LL;
          }
          goto LABEL_71;
        }
        v37 = 0;
        Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                 *((_QWORD *)this + 32),
                 &v37);
        v17 = Size;
        if ( Size < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1355LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)Size);
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v31);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v32);
          if ( v33[0] )
          {
            std::_Deallocate<16>((void *)v33[0], (v34 - v33[0]) & 0xFFFFFFFFFFFFFFFCuLL);
            *(_OWORD *)v33 = 0LL;
            v34 = 0LL;
          }
          goto LABEL_71;
        }
        if ( !v37 )
        {
          v22 = SystemSettings::Personalization::ThemeHelper::EnsureCollectionCreatedForReloadCollectionHangMitigation(
                  v3,
                  &v39);
          v17 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1358LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v22);
            wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v31);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v32);
            if ( v33[0] )
            {
              std::_Deallocate<16>((void *)v33[0], (v34 - v33[0]) & 0xFFFFFFFFFFFFFFFCuLL);
              *(_OWORD *)v33 = 0LL;
              v34 = 0LL;
            }
            goto LABEL_71;
          }
          goto LABEL_72;
        }
      }
      else
      {
        if ( v15 != 2 )
        {
          v26 = wil::verify_hresult<long>(0x80004001);
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            1376LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)v26,
            v28);
        }
        v23 = SystemSettings::Personalization::ThemeHelper::EnsureCollectionCreatedForReloadCollectionHangMitigation(
                v3,
                (volatile int **)this + 33);
        v17 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1364LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v23);
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v31);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v32);
          if ( v33[0] )
          {
            std::_Deallocate<16>((void *)v33[0], (v34 - v33[0]) & 0xFFFFFFFFFFFFFFFCuLL);
            *(_OWORD *)v33 = 0LL;
            v34 = 0LL;
          }
          goto LABEL_71;
        }
        v37 = 0;
        v24 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                *((_QWORD *)this + 33),
                &v37);
        v17 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1366LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v24);
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v31);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v32);
          if ( v33[0] )
          {
            std::_Deallocate<16>((void *)v33[0], (v34 - v33[0]) & 0xFFFFFFFFFFFFFFFCuLL);
            *(_OWORD *)v33 = 0LL;
            v34 = 0LL;
          }
          goto LABEL_71;
        }
        if ( !v37 )
        {
          v25 = SystemSettings::Personalization::ThemeHelper::EnsureCollectionCreatedForReloadCollectionHangMitigation(
                  v3,
                  &v38);
          v17 = v25;
          if ( v25 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1369LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v25);
            wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v31);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v32);
            if ( v33[0] )
            {
              std::_Deallocate<16>((void *)v33[0], (v34 - v33[0]) & 0xFFFFFFFFFFFFFFFCuLL);
              *(_OWORD *)v33 = 0LL;
              v34 = 0LL;
            }
            goto LABEL_71;
          }
LABEL_72:
          if ( v33[1] == v34 )
          {
            std::vector<enum SystemSettings::Personalization::ThemeCollectionType>::_Emplace_reallocate<enum SystemSettings::Personalization::ThemeCollectionType const &>(
              (const void **)v33,
              (_BYTE *)v33[1],
              (int *)&v36);
          }
          else
          {
            *(_DWORD *)v33[1] = v15;
            v33[1] += 4LL;
          }
          continue;
        }
      }
    }
    else
    {
      v16 = SystemSettings::Personalization::ThemeHelper::EnsureCollectionCreatedForReloadCollectionHangMitigation(
              v3,
              (volatile int **)this + 31);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1342LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v16);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v31);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v32);
        if ( v33[0] )
        {
          std::_Deallocate<16>((void *)v33[0], (v34 - v33[0]) & 0xFFFFFFFFFFFFFFFCuLL);
          *(_OWORD *)v33 = 0LL;
          v34 = 0LL;
        }
LABEL_71:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v38);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v39);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v30);
        return v17;
      }
      v37 = 0;
      v18 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
              *((_QWORD *)this + 31),
              &v37);
      v17 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1344LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v18);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v31);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v32);
        if ( v33[0] )
        {
          std::_Deallocate<16>((void *)v33[0], (v34 - v33[0]) & 0xFFFFFFFFFFFFFFFCuLL);
          *(_OWORD *)v33 = 0LL;
          v34 = 0LL;
        }
        goto LABEL_71;
      }
      if ( !v37 )
      {
        v19 = SystemSettings::Personalization::ThemeHelper::EnsureCollectionCreatedForReloadCollectionHangMitigation(
                v3,
                &v30);
        v17 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1347LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v19);
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v31);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v32);
          if ( v33[0] )
          {
            std::_Deallocate<16>((void *)v33[0], (v34 - v33[0]) & 0xFFFFFFFFFFFFFFFCuLL);
            *(_OWORD *)v33 = 0LL;
            v34 = 0LL;
          }
          goto LABEL_71;
        }
        goto LABEL_72;
      }
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v31);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v32);
  v6 = SystemSettings::Personalization::ThemeHelper::LoadCollectionTypesForReloadCollectionHangMitigation(
         this,
         &v30,
         &v39,
         &v38,
         (__int64)v33);
  v7 = v6;
  if ( v6 >= 0 )
  {
    wil::AcquireSRWLockExclusive(&v36, v2);
    v9 = (_DWORD *)v33[0];
    v10 = v33[1];
    while ( v9 != (_DWORD *)v10 )
    {
      if ( *v9 )
      {
        if ( *v9 == 1 )
        {
          v13 = SystemSettings::Personalization::CopyCollectionItemsForReloadCollectionHangMitigation(
                  (__int64 *)&v39,
                  (__int64 *)this + 32);
          v12 = v13;
          if ( v13 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1398LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v13);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v36);
            if ( v33[0] )
            {
              std::_Deallocate<16>((void *)v33[0], (v34 - v33[0]) & 0xFFFFFFFFFFFFFFFCuLL);
              *(_OWORD *)v33 = 0LL;
              v34 = 0LL;
            }
            goto LABEL_23;
          }
        }
        else
        {
          if ( *v9 != 2 )
          {
            v27 = wil::verify_hresult<long>(0x80004001);
            wil::details::in1diag3::FailFast_Hr(
              retaddr,
              1407LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)v27,
              v29);
          }
          v14 = SystemSettings::Personalization::CopyCollectionItemsForReloadCollectionHangMitigation(
                  (__int64 *)&v38,
                  (__int64 *)this + 33);
          v12 = v14;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1402LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v14);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v36);
            if ( v33[0] )
            {
              std::_Deallocate<16>((void *)v33[0], (v34 - v33[0]) & 0xFFFFFFFFFFFFFFFCuLL);
              *(_OWORD *)v33 = 0LL;
              v34 = 0LL;
            }
            goto LABEL_23;
          }
        }
      }
      else
      {
        v11 = SystemSettings::Personalization::CopyCollectionItemsForReloadCollectionHangMitigation(
                (__int64 *)&v30,
                (__int64 *)this + 31);
        v12 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1394LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v11);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v36);
          if ( v33[0] )
          {
            std::_Deallocate<16>((void *)v33[0], (v34 - v33[0]) & 0xFFFFFFFFFFFFFFFCuLL);
            *(_OWORD *)v33 = 0LL;
            v34 = 0LL;
          }
LABEL_23:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v38);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v39);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v30);
          return v12;
        }
      }
      ++v9;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v36);
    if ( v33[0] )
    {
      std::_Deallocate<16>((void *)v33[0], (v34 - v33[0]) & 0xFFFFFFFFFFFFFFFCuLL);
      *(_OWORD *)v33 = 0LL;
      v34 = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v39);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v30);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1385LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v6);
    if ( v33[0] )
    {
      std::_Deallocate<16>((void *)v33[0], (v34 - v33[0]) & 0xFFFFFFFFFFFFFFFCuLL);
      *(_OWORD *)v33 = 0LL;
      v34 = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v39);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v30);
    return v7;
  }
}
