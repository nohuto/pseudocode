/*
 * XREFs of ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180114674
 * Callers:
 *     ?s_WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180115C50 (-s_WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@CA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180014594 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017178 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001B024 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_8746bea7b5b71f74843820210f33d714_::operator() @ 0x18010C5CC (_lambda_8746bea7b5b71f74843820210f33d714_--operator().c)
 *     ?LoadCollections@ThemeHelper@Personalization@SystemSettings@@AEAAJAEBVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@@Z @ 0x180110DC0 (-LoadCollections@ThemeHelper@Personalization@SystemSettings@@AEAAJAEBVSyncLockExclusive@Details@.c)
 *     ?LoadMissingCollectionsForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180111290 (-LoadMissingCollectionsForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSetti.c)
 *     ?Notify@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4ThemeOperation@Personalization@3@@Z @ 0x180111D68 (-Notify@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSet.c)
 *     ?NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801120DC (-NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180112134 (-NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180112BD4 (-ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ @ 0x180114370 (-ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation@@@details@wil@@QEAA_NXZ @ 0x180115630 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangM.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall SystemSettings::Personalization::ThemeHelper::WndProcThemeChangeListener(
        SystemSettings::Personalization::ThemeHelper *this,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPCWCH lpString1)
{
  LPCWCH v5; // r15
  __int64 v6; // rbx
  SystemSettings::Personalization::ThemeHelper *v7; // rdi
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  _BYTE *v14; // r14
  int v15; // eax
  size_t *v16; // r8
  _WORD *v17; // r11
  int v18; // eax
  int MissingCollectionsForReloadCollectionHangMitigation; // eax
  const struct Microsoft::WRL::Wrappers::Details::SyncLockExclusive *v20; // rdx
  int Collections; // eax
  RTL_SRWLOCK *v23[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v25; // [rsp+80h] [rbp+18h] BYREF

  v5 = lpString1;
  v6 = 0LL;
  v7 = this;
  LOBYTE(this) = 0;
  if ( Msg == 26 )
  {
    if ( !wParam && !*((_BYTE *)v7 + 828) && CompareStringOrdinal(lpString1, -1, L"WindowsThemeElement", -1, 0) == 2 )
    {
      v11 = SystemSettings::Personalization::ThemeHelper::NotifyThemeChange(v7);
      if ( v11 < 0 )
      {
        v12 = 1865LL;
LABEL_7:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v11);
        return v6;
      }
      return v6;
    }
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)v5);
  }
  if ( Msg != 1026 )
  {
    if ( Msg != 1025 )
    {
      switch ( Msg )
      {
        case 0x4Au:
          if ( !*(_QWORD *)lpString1 )
          {
            v16 = (size_t *)*((_QWORD *)lpString1 + 2);
            if ( v16 )
            {
              if ( StringCchCopyW((unsigned __int16 *)v7 + 148, 0x104uLL, v16) >= 0 && *v17 )
                PostMessageW(*((HWND *)v7 + 36), 0x40Bu, 0LL, 0LL);
              return 1LL;
            }
          }
          break;
        case 0x40Bu:
          *((_BYTE *)v7 + 837) = 0;
          *((_BYTE *)v7 + 828) = 1;
          ThemeSettingsTelemetry::ThemeDownloadedAndApplied((__int64)this);
          v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _DWORD))(**((_QWORD **)v7 + 34) + 160LL))(
                  *((_QWORD *)v7 + 34),
                  0LL,
                  (__int64)v7 + 296,
                  0LL,
                  0);
          if ( v18 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x7D2,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v18);
          *((_BYTE *)v7 + 828) = 0;
          break;
        case 0x40Cu:
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation>::GetImpl'::`2'::impl) )
          {
            MissingCollectionsForReloadCollectionHangMitigation = SystemSettings::Personalization::ThemeHelper::LoadMissingCollectionsForReloadCollectionHangMitigation(v7);
            if ( MissingCollectionsForReloadCollectionHangMitigation < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x7D9,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                (const char *)(unsigned int)MissingCollectionsForReloadCollectionHangMitigation);
          }
          else
          {
            wil::AcquireSRWLockExclusive(v23, (RTL_SRWLOCK *)v7 + 35);
            Collections = SystemSettings::Personalization::ThemeHelper::LoadCollections(v7, v20);
            if ( Collections < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x7DE,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                (const char *)(unsigned int)Collections);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v23);
          }
          break;
        case 2u:
          PostQuitMessage(0);
          break;
      }
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)v5);
    }
    *((_BYTE *)v7 + 831) |= wParam == 1;
    *((_BYTE *)v7 + 832) |= wParam == 0;
    if ( wParam == 1 )
    {
      if ( *((_BYTE *)v7 + 829) )
      {
        v14 = (char *)v7 + 829;
LABEL_43:
        *((_BYTE *)v7 + 833) = 0;
        *v14 &= wParam != 1;
        *((_BYTE *)v7 + 830) &= wParam != 0;
        goto LABEL_44;
      }
    }
    else
    {
      v14 = (char *)v7 + 829;
      if ( wParam || *((_BYTE *)v7 + 830) )
        goto LABEL_43;
    }
    v14 = (char *)v7 + 829;
    if ( *((_BYTE *)v7 + 833) )
    {
      v25 = 3;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::Notify(
        (__int64)this,
        &v25);
    }
    else if ( !*((_BYTE *)v7 + 828) )
    {
      v15 = SystemSettings::Personalization::ThemeHelper::NotifyThemeChange(v7);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7B0,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v15);
    }
    LOBYTE(this) = 1;
    goto LABEL_43;
  }
  if ( wParam )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)v5);
  if ( *((_BYTE *)v7 + 828) )
    goto LABEL_24;
  if ( lpString1 != (LPCWCH)1 )
  {
    if ( lpString1 == (LPCWCH)2 )
    {
      v25 = 3;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::Notify(
        (__int64)this,
        &v25);
      return v6;
    }
    if ( lpString1 == (LPCWCH)3 )
    {
      *(_WORD *)((char *)v7 + 831) = 0;
      return v6;
    }
    if ( lpString1 == (LPCWCH)4 )
      return v6;
    if ( lpString1 == (LPCWCH)5 )
    {
      v11 = SystemSettings::Personalization::ThemeHelper::ReloadThemes(v7);
      if ( v11 >= 0 )
        return v6;
      v12 = 1919LL;
      goto LABEL_7;
    }
LABEL_24:
    if ( lpString1 != (LPCWCH)6 )
    {
      if ( lpString1 == (LPCWCH)7 )
      {
        if ( !*((_BYTE *)v7 + 832) )
          *((_BYTE *)v7 + 832) = 1;
        return v6;
      }
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)v5);
    }
    if ( !*((_BYTE *)v7 + 831) )
      *((_BYTE *)v7 + 831) = 1;
    LOBYTE(this) = 1;
LABEL_44:
    if ( (_BYTE)this )
      return v6;
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)v5);
  }
  v13 = SystemSettings::Personalization::ThemeHelper::NotifyThemeDataReady(v7);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x757,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v13);
  v23[0] = (RTL_SRWLOCK *)v7;
  v11 = lambda_8746bea7b5b71f74843820210f33d714_::operator()((SystemSettings::Personalization::ThemeHelper **)v23);
  if ( v11 < 0 )
  {
    v12 = 1894LL;
    goto LABEL_7;
  }
  return v6;
}
