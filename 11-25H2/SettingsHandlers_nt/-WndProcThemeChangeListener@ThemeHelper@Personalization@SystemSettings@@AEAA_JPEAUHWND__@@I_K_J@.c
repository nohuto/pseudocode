/*
 * XREFs of ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180032310
 * Callers:
 *     ?s_WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180032290 (-s_WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@CA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022444 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUri@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@UUri@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUri@Foundation@Windows@3@Ucollection_version@23@@3@@Z @ 0x1800593E8 (--0abi_guard@-$root_implements@Uiterator@-$iterable_base@U-$vector_impl@UUri@Foundation@Windows@.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180059E00 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180068678 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_d13729a35294504d332b5ac76e2ee8a2_::operator() @ 0x180167FCC (_lambda_d13729a35294504d332b5ac76e2ee8a2_--operator().c)
 *     ?LoadCollections@ThemeHelper@Personalization@SystemSettings@@AEAAJAEBVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@@Z @ 0x18016A69C (-LoadCollections@ThemeHelper@Personalization@SystemSettings@@AEAAJAEBVSyncLockExclusive@Details@.c)
 *     ?LoadMissingCollectionsForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18016AA4C (-LoadMissingCollectionsForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSetti.c)
 *     ?NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18016B85C (-NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18016B8B4 (-NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18016C17C (-ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ @ 0x18016D340 (-ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation@@@details@wil@@QEAA_NXZ @ 0x18016DC2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_ReloadCo_ea_18016DC2C.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall SystemSettings::Personalization::ThemeHelper::WndProcThemeChangeListener(
        SystemSettings::Personalization::ThemeHelper *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPCWCH lpString1)
{
  LPARAM v5; // r14
  char v7; // cl
  __int64 v8; // rdi
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  int v17; // eax
  const unsigned __int16 *v19; // r8
  int v20; // eax
  int MissingCollectionsForReloadCollectionHangMitigation; // eax
  const struct Microsoft::WRL::Wrappers::Details::SyncLockExclusive *v22; // rdx
  int Collections; // eax
  BOOL bIgnoreCase; // [rsp+20h] [rbp-38h]
  BOOL bIgnoreCasea; // [rsp+20h] [rbp-38h]
  unsigned int *v26[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v28; // [rsp+70h] [rbp+18h] BYREF

  v5 = (LPARAM)lpString1;
  v7 = 0;
  v8 = 0LL;
  if ( a3 != 26 )
  {
    if ( a3 == 1026 )
    {
      if ( a4 )
        return DefWindowProcW(a2, a3, a4, v5);
      if ( *((_BYTE *)this + 828) )
        goto LABEL_23;
      if ( lpString1 == (LPCWCH)1 )
      {
        v14 = SystemSettings::Personalization::ThemeHelper::NotifyThemeDataReady(this);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x761,
            (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v14,
            bIgnoreCase);
        v15 = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::vector_impl<winrt::Windows::Foundation::Uri,std::vector<winrt::Windows::Foundation::Uri>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Uri,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Uri>>::abi_guard::abi_guard(
                v26,
                this);
        v16 = lambda_d13729a35294504d332b5ac76e2ee8a2_::operator()(v15);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x770,
            (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v16,
            bIgnoreCase);
        return v8;
      }
      if ( lpString1 == (LPCWCH)2 )
      {
        v26[0] = (unsigned int *)&v28;
        v28 = 3;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
          (_RTL_CRITICAL_SECTION *)SystemSettings::Personalization::g_themeHelperSingleton,
          v26);
      }
      else if ( lpString1 == (LPCWCH)3 )
      {
        *(_WORD *)((char *)this + 831) = 0;
      }
      else if ( lpString1 != (LPCWCH)4 )
      {
        if ( lpString1 == (LPCWCH)5 )
        {
          v13 = SystemSettings::Personalization::ThemeHelper::ReloadThemes(this);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x789,
              (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v13,
              bIgnoreCase);
          return v8;
        }
LABEL_23:
        if ( lpString1 == (LPCWCH)6 )
        {
          if ( !*((_BYTE *)this + 831) )
            *((_BYTE *)this + 831) = 1;
          return v8;
        }
        if ( lpString1 == (LPCWCH)7 )
        {
          if ( !*((_BYTE *)this + 832) )
            *((_BYTE *)this + 832) = 1;
          return v8;
        }
        return DefWindowProcW(a2, a3, a4, v5);
      }
      return v8;
    }
    if ( a3 != 1025 )
    {
      switch ( a3 )
      {
        case 0x4Au:
          if ( !*(_QWORD *)lpString1 )
          {
            v19 = (const unsigned __int16 *)*((_QWORD *)lpString1 + 2);
            if ( v19 )
            {
              if ( StringCchCopyW((unsigned __int16 *)this + 148, 0x104uLL, v19) >= 0 && *((_WORD *)this + 148) )
                PostMessageW(*((HWND *)this + 36), 0x40Bu, 0LL, 0LL);
              return 1LL;
            }
          }
          break;
        case 0x40Bu:
          *((_BYTE *)this + 837) = 0;
          *((_BYTE *)this + 828) = 1;
          ThemeSettingsTelemetry::ThemeDownloadedAndApplied();
          v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, _QWORD))(**((_QWORD **)this + 34) + 160LL))(
                  *((_QWORD *)this + 34),
                  0LL,
                  (char *)this + 296,
                  0LL);
          if ( v20 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x7DC,
              (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v20,
              0);
          *((_BYTE *)this + 828) = 0;
          break;
        case 0x40Cu:
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation>::GetImpl'::`2'::impl) )
          {
            MissingCollectionsForReloadCollectionHangMitigation = SystemSettings::Personalization::ThemeHelper::LoadMissingCollectionsForReloadCollectionHangMitigation(this);
            if ( MissingCollectionsForReloadCollectionHangMitigation < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x7E3,
                (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                (const char *)(unsigned int)MissingCollectionsForReloadCollectionHangMitigation,
                bIgnoreCase);
          }
          else
          {
            AcquireSRWLockExclusive((PSRWLOCK)this + 35);
            v26[0] = (unsigned int *)((char *)this + 280);
            Collections = SystemSettings::Personalization::ThemeHelper::LoadCollections(this, v22);
            if ( Collections < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x7E8,
                (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                (const char *)(unsigned int)Collections,
                bIgnoreCase);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v26);
          }
          break;
        case 2u:
          PostQuitMessage(0);
          break;
      }
      return DefWindowProcW(a2, a3, a4, v5);
    }
    *((_BYTE *)this + 831) |= a4 == 1;
    *((_BYTE *)this + 832) |= a4 == 0;
    if ( a4 == 1 )
    {
      if ( *((_BYTE *)this + 829) )
        goto LABEL_41;
    }
    else if ( a4 || *((_BYTE *)this + 830) )
    {
      goto LABEL_41;
    }
    if ( *((_BYTE *)this + 833) )
    {
      v26[0] = (unsigned int *)&v28;
      v28 = 3;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (_RTL_CRITICAL_SECTION *)SystemSettings::Personalization::g_themeHelperSingleton,
        v26);
    }
    else if ( !*((_BYTE *)this + 828) )
    {
      v17 = SystemSettings::Personalization::ThemeHelper::NotifyThemeChange(this);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7BA,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v17,
          bIgnoreCase);
    }
    v7 = 1;
LABEL_41:
    *((_BYTE *)this + 833) = 0;
    *((_BYTE *)this + 829) &= a4 != 1;
    *((_BYTE *)this + 830) &= a4 != 0;
    if ( v7 )
      return 0LL;
    return DefWindowProcW(a2, a3, a4, v5);
  }
  if ( !a4 && !*((_BYTE *)this + 828) && CompareStringOrdinal(lpString1, -1, L"WindowsThemeElement", -1, 0) == 2 )
  {
    v12 = SystemSettings::Personalization::ThemeHelper::NotifyThemeChange(this);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x753,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v12,
        bIgnoreCasea);
    return v8;
  }
  return DefWindowProcW(a2, a3, a4, v5);
}
