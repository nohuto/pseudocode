/*
 * XREFs of ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@Z
 *     ??0?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXXZ@wistd@@@Z
 *     ??0CRegistryChangeListener@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z
 *     ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z
 *     ?GetOrCreate@SaveCustomThemeHelper@Personalization@SystemSettings@@SA?AV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@XZ
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?Release@CRegistryChangeListener@@UEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ
 *     ?UpdateRegistry@Personalization@SystemSettings@@YAJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::OnSingletonInit(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        __int64 a2,
        __int64 a3)
{
  char *v4; // rdi
  _QWORD *v5; // rcx
  _WORD *v6; // rbx
  __int64 v7; // r8
  _QWORD *v8; // rcx
  _WORD *v9; // rbx
  __int64 v10; // r8
  _QWORD *v11; // rcx
  _WORD *v12; // rbx
  __int64 v13; // r8
  _QWORD *v14; // rcx
  _WORD *v15; // rbx
  __int64 v16; // r8
  _QWORD *v17; // rcx
  _WORD *v18; // rbx
  __int64 v19; // r8
  _QWORD *v20; // rcx
  _WORD *v21; // rbx
  __int64 v22; // r8
  _QWORD *v23; // rcx
  _WORD *v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // r8
  int Folders; // eax
  _QWORD *v28; // rbx
  __int64 v29; // rcx
  CRegistryChangeListener *v30; // rax
  CRegistryChangeListener *v31; // rdi
  _QWORD *v32; // rdi
  __int64 v33; // rcx
  CRegistryChangeListener *v34; // rax
  SystemSettings::Personalization::CBackgroundSingleton *v35; // rcx
  CRegistryChangeListener *v36; // rbx
  int v37; // eax
  unsigned int v38; // ebx
  __int64 *v40; // rax
  Concurrency::details::_RefCounter *v41; // rbx
  _QWORD *v42; // rax
  _QWORD *v43; // r14
  int v44; // edi
  __int64 v45; // rdx
  __int64 v46; // r8
  NTSTATUS v47; // edi
  enum BackgroundType *v48; // rdx
  enum BackgroundType *v49; // rdx
  int updated; // eax
  ULONG ChangeStamp; // [rsp+48h] [rbp-79h] BYREF
  ULONG BufferLength[2]; // [rsp+50h] [rbp-71h] BYREF
  std::_Ref_count_base *v53; // [rsp+58h] [rbp-69h]
  _QWORD *v54; // [rsp+60h] [rbp-61h] BYREF
  PWNF_USER_SUBSCRIPTION SubscriptionHandle; // [rsp+68h] [rbp-59h] BYREF
  char v56; // [rsp+70h] [rbp-51h]
  char v57; // [rsp+78h] [rbp-49h] BYREF
  _BYTE v58[8]; // [rsp+80h] [rbp-41h] BYREF
  _QWORD v59[13]; // [rsp+88h] [rbp-39h] BYREF
  _QWORD *v60; // [rsp+F0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v4 = (char *)this + 272;
  *((_WORD *)this + 136) = 0;
  v5 = (_QWORD *)((char *)this + 808);
  if ( v5[3] < 0x3DuLL )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)v5,
      0x3DuLL,
      a3,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers");
  }
  else
  {
    v6 = (_WORD *)*v5;
    v5[2] = 61LL;
    memmove_0(v6, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers", 0x7AuLL);
    v6[61] = 0;
  }
  v8 = v4 + 568;
  if ( *((_QWORD *)v4 + 74) < 0x1DuLL )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)v8,
      0x1DuLL,
      v7,
      L"SlideshowSourceDirectoriesSet");
  }
  else
  {
    v9 = (_WORD *)*v8;
    *((_QWORD *)v4 + 73) = 29LL;
    memmove_0(v9, L"SlideshowSourceDirectoriesSet", 0x3AuLL);
    v9[29] = 0;
  }
  v11 = v4 + 600;
  if ( *((_QWORD *)v4 + 78) < 0x16uLL )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)v11,
      0x16uLL,
      v10,
      L"SlideshowDirectoryPath");
  }
  else
  {
    v12 = (_WORD *)*v11;
    *((_QWORD *)v4 + 77) = 22LL;
    memmove_0(v12, L"SlideshowDirectoryPath", 0x2CuLL);
    v12[22] = 0;
  }
  v14 = v4 + 632;
  if ( *((_QWORD *)v4 + 82) < 0x13uLL )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)v14,
      0x13uLL,
      v13,
      L"BackgroundSlideshow");
  }
  else
  {
    v15 = (_WORD *)*v14;
    *((_QWORD *)v4 + 81) = 19LL;
    memmove_0(v15, L"BackgroundSlideshow", 0x26uLL);
    v15[19] = 0;
  }
  v17 = v4 + 664;
  if ( *((_QWORD *)v4 + 86) < 0x12uLL )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)v17,
      0x12uLL,
      v16,
      L"SlideshowErrorCode");
  }
  else
  {
    v18 = (_WORD *)*v17;
    *((_QWORD *)v4 + 85) = 18LL;
    memmove_0(v18, L"SlideshowErrorCode", 0x24uLL);
    v18[18] = 0;
  }
  v20 = v4 + 696;
  if ( *((_QWORD *)v4 + 90) < 0x25uLL )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)v20,
      0x25uLL,
      v19,
      L"Microsoft\\Windows\\BackgroundSlideshow");
  }
  else
  {
    v21 = (_WORD *)*v20;
    *((_QWORD *)v4 + 89) = 37LL;
    memmove_0(v21, L"Microsoft\\Windows\\BackgroundSlideshow", 0x4AuLL);
    v21[37] = 0;
  }
  v23 = v4 + 728;
  if ( *((_QWORD *)v4 + 94) < 0x48uLL )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)v23,
      0x48uLL,
      v22,
      L"Software\\AppDataLow\\Software\\Microsoft\\Windows\\CurrentVersion\\Background");
  }
  else
  {
    v24 = (_WORD *)*v23;
    *((_QWORD *)v4 + 93) = 72LL;
    memmove_0(v24, L"Software\\AppDataLow\\Software\\Microsoft\\Windows\\CurrentVersion\\Background", 0x90uLL);
    v24[72] = 0;
  }
  *((_DWORD *)v4 + 190) = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::GetImpl'::`2'::impl,
         v25,
         v26) )
  {
    *(_QWORD *)BufferLength = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((volatile signed __int64 **)BufferLength);
    Folders = SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders(
                (volatile signed __int64 **)v4,
                (struct SystemSettings::Personalization::ISlideshowSingleton *)(((unsigned __int64)this + 232) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                (__int64 *)BufferLength);
    if ( Folders < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        89LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
        (const char *)(unsigned int)Folders);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((volatile signed __int64 **)BufferLength);
  }
  v28 = (_QWORD *)((char *)this + 1072);
  v29 = *((_QWORD *)this + 134);
  if ( v29 )
  {
    *v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  *v28 = 0LL;
  v30 = (CRegistryChangeListener *)operator new(96LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v30 )
  {
    v31 = CRegistryChangeListener::CRegistryChangeListener(v30);
    if ( v31 )
    {
      if ( CRegistryChangeListener::_Initialize(
             (__int64)v31,
             HKEY_CURRENT_USER,
             L"Control Panel\\Desktop",
             0,
             SystemSettings::Personalization::CBackgroundSingleton::RegistryChangeCallback_BackgroundWallpaper,
             (__int64)this) < 0
        || QISearch(
             v31,
             &`CRegistryChangeListener::QueryInterface'::`2'::qit,
             &GUID_077b0abd_69ee_4ce7_aa79_a3044499881e,
             (void **)this + 134) < 0 )
      {
        CRegistryChangeListener::Shutdown((CRegistryChangeListener *)((char *)v31 + 8));
      }
      CRegistryChangeListener::Release(v31);
    }
  }
  v32 = (_QWORD *)((char *)this + 1080);
  v33 = *((_QWORD *)this + 135);
  if ( v33 )
  {
    *v32 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  *v32 = 0LL;
  v34 = (CRegistryChangeListener *)operator new(96LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v34 )
  {
    v36 = CRegistryChangeListener::CRegistryChangeListener(v34);
    if ( v36 )
    {
      if ( CRegistryChangeListener::_Initialize(
             (__int64)v36,
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
             1,
             SystemSettings::Personalization::CBackgroundSingleton::RegistryChangeCallback_BackgroundWallpaperHistory,
             (__int64)this) < 0
        || QISearch(
             v36,
             &`CRegistryChangeListener::QueryInterface'::`2'::qit,
             &GUID_077b0abd_69ee_4ce7_aa79_a3044499881e,
             (void **)this + 135) < 0 )
      {
        CRegistryChangeListener::Shutdown((CRegistryChangeListener *)((char *)v36 + 8));
      }
      CRegistryChangeListener::Release(v36);
    }
  }
  v37 = SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory(v35);
  v38 = v37;
  if ( v37 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      108LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
      (const char *)(unsigned int)v37);
    return v38;
  }
  if ( !*((_QWORD *)this + 132) )
  {
    v40 = (__int64 *)SystemSettings::Personalization::SaveCustomThemeHelper::GetOrCreate((std::_Ref_count_base **)BufferLength);
    std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
      (_QWORD *)this + 132,
      v40);
    if ( v53 )
    {
      std::_Ref_count_base::_Decref(v53);
    }
  }
  v59[0] = off_1802F8608;
  v59[1] = this;
  v60 = v59;
  ChangeStamp = -1;
  v41 = 0LL;
  v42 = operator new(136LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v42
    || (v43 = wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::wnf_subscription_state<wil::details::empty_wnf_state>(
                v42,
                (__int64)v58)) == 0LL )
  {
    v44 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      945LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8007000ELL);
    goto LABEL_57;
  }
  BufferLength[0] = 0;
  v44 = NtQueryWnfStateData(&WNF_SHEL_DESKTOP_BACKGROUND_SET_TO_SLIDESHOW, 0LL, 0LL, &ChangeStamp, 0LL, BufferLength) | 0x10000000;
  if ( (int)(v44 + 0x80000000) < 0 || v44 == -805306333 )
  {
    v54 = v43 + 1;
    SubscriptionHandle = 0LL;
    v56 = 1;
    v47 = RtlSubscribeWnfStateChangeNotification(
            &SubscriptionHandle,
            WNF_SHEL_DESKTOP_BACKGROUND_SET_TO_SLIDESHOW,
            ChangeStamp,
            (PWNF_USER_CALLBACK)_lambda_d93655bd33d44513d4ad201382c30aa7_::_lambda_invoker_cdecl_,
            v43,
            0LL,
            0,
            0);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>((__int64)&v54);
    if ( v47 >= 0 )
    {
      v41 = (Concurrency::details::_RefCounter *)v43;
      v44 = 0;
      goto LABEL_57;
    }
    v44 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x3C7,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
            (const char *)(unsigned int)v47);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      952LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)v44);
  }
  (*(void (__fastcall **)(_QWORD *, __int64))*v43)(v43, 1LL);
LABEL_57:
  if ( v44 < 0 )
  {
    v41 = 0LL;
  }
  if ( (char *)this + 1096 == &v57 )
  {
    if ( v41 )
    {
      Concurrency::details::_RefCounter::_Destroy(v41);
    }
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (Concurrency::details::_RefCounter **)this + 137,
      v41);
  }
  if ( v60 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v60 + 24LL))(v60);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::GetImpl'::`2'::impl,
         v45,
         v46) )
  {
    ChangeStamp = 0;
    BufferLength[0] = 0;
    SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated(
      (SystemSettings::Personalization *)BufferLength,
      v48);
    SystemSettings::Personalization::GetCurrentBackgroundTypeValidated(
      (SystemSettings::Personalization *)&ChangeStamp,
      v49);
    if ( BufferLength[0] != ChangeStamp )
    {
      updated = SystemSettings::Personalization::UpdateRegistry((SystemSettings::Personalization *)ChangeStamp);
      if ( updated < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          133LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
          (const char *)(unsigned int)updated);
      }
    }
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      (char *)&SystemSettings::DataModel::g_WorkerWindowSingletonSta,
      ((unsigned __int64)this + 240) & -(__int64)(this != 0LL));
  }
  return 0LL;
}
