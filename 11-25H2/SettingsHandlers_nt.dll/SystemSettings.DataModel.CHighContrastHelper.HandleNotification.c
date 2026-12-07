/*
 * XREFs of ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ??1?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ
 *     ??_GSThemeOperation@DataModel@SystemSettings@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62915965@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NXZ
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z
 *     ?_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@23@PEBG@Z
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@@@Z
 *     ?ClearHighContrastNormalModeInternal@@YAJ_N@Z
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z
 *     ?DeleteTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::DataModel::CHighContrastHelper::HandleNotification(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v3; // r13
  RTL_SRWLOCK **p_bstrString; // rcx
  __int64 v5; // rdi
  unsigned __int64 v6; // r12
  struct ITheme *v7; // rax
  struct IThemeManager2 *v8; // rdx
  int HCThemes; // eax
  __int64 v10; // rdx
  struct ITheme **v11; // r12
  RTL_SRWLOCK *v12; // rbx
  int v13; // ebx
  int v14; // ebx
  RTL_SRWLOCK **v15; // rcx
  struct ITheme **ThemeItemById; // rax
  int v17; // ebx
  struct IThemeManager2 *v18; // rdx
  __int64 v19; // r14
  int SureHCThemesLoaded; // eax
  int v21; // eax
  RTL_SRWLOCK *v22; // rbx
  struct SystemSettings::DataModel::SHCTheme *v23; // r12
  __int64 v24; // rdi
  int (__fastcall *v25)(__int64, _QWORD, struct ITheme **); // rbx
  bool v26; // r12
  struct SystemSettings::DataModel::SHCTheme *v27; // r13
  __int64 v28; // rdi
  int (__fastcall *v29)(__int64, _QWORD, struct ITheme **); // rbx
  char v30; // r15
  struct ITheme *v31; // [rsp+28h] [rbp-E0h] BYREF
  RTL_SRWLOCK *v32; // [rsp+30h] [rbp-D8h] BYREF
  BSTR bstrString; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+40h] [rbp-C8h] BYREF
  __int128 pvParam; // [rsp+50h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v36; // [rsp+60h] [rbp-A8h] BYREF
  RTL_SRWLOCK *v37; // [rsp+68h] [rbp-A0h] BYREF
  RTL_SRWLOCK *v38; // [rsp+70h] [rbp-98h] BYREF
  RTL_SRWLOCK *v39[2]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR Dst[264]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D0h] [rbp+1C8h]

  if ( *(_DWORD *)(a2 + 8) == 1034 )
  {
    v3 = (RTL_SRWLOCK *)(a1 + 136);
    if ( *(_QWORD *)(a2 + 16) == 1LL )
    {
      SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList((RTL_SRWLOCK *)(a1 - 232));
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&bstrString, v3);
      CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>(a1 + 96);
      *(_DWORD *)(a1 + 32) = 0;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&bstrString);
      p_bstrString = (RTL_SRWLOCK **)&bstrString;
LABEL_47:
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(p_bstrString);
      return;
    }
    while ( 1 )
    {
      v5 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v32, v3);
      v6 = *(_QWORD *)(a1 + 104);
      v34 = v6;
      if ( v6 )
      {
        v34 = --v6;
        v5 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8 * v6);
        if ( v6 < *(_QWORD *)(a1 + 104) )
        {
          --*(_QWORD *)(a1 + 104);
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v32);
      if ( !v5 )
      {
        goto LABEL_32;
      }
      if ( *(_DWORD *)v5 == 1 )
      {
        break;
      }
      if ( *(_DWORD *)v5 == 2 )
      {
        ThemeItemById = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                            (RTL_SRWLOCK *)(a1 - 232),
                                            *(const unsigned __int16 **)(*(_QWORD *)(v5 + 8) + 256LL));
        if ( ThemeItemById )
        {
          SystemSettings::DataModel::CHighContrastTheme::LoadTheme(*(RTL_SRWLOCK **)(v5 + 8), *ThemeItemById);
        }
        goto LABEL_31;
      }
      if ( *(_DWORD *)v5 != 3 && *(_DWORD *)v5 != 4 )
      {
        if ( *(_DWORD *)v5 == 5 )
        {
          v31 = SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                  (RTL_SRWLOCK *)(a1 - 232),
                  *(const unsigned __int16 **)(*(_QWORD *)(v5 + 8) + 256LL));
          if ( v31 )
          {
            SystemSettings::DataModel::CHighContrastTheme::DeleteTheme(*(SystemSettings::DataModel::CHighContrastTheme **)(v5 + 8));
            if ( *(struct ITheme **)(a1 + 48) == v31 )
            {
              ExpandEnvironmentStringsW(L"%SystemRoot%\\resources\\ease of access themes\\hc1.theme", Dst, 0x104u);
              v7 = SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById((RTL_SRWLOCK *)(a1 - 232), Dst);
              v31 = v7;
              if ( v7 )
              {
                SystemSettings::DataModel::CHighContrastTheme::LoadTheme(
                  *(RTL_SRWLOCK **)(v5 + 8),
                  *(struct ITheme **)v7);
                if ( (int)SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
                            *((SystemSettings::DataModel::CHighContrastTheme **)v31 + 1),
                            *(struct ITheme **)v31,
                            *(struct IThemeManager2 **)(a1 + 128)) >= 0 )
                {
                  wil::AcquireSRWLockExclusive(&v36, v3);
                  *(_QWORD *)(a1 + 48) = v31;
                  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v36);
                  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v36);
                }
              }
            }
            SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList((RTL_SRWLOCK *)(a1 - 232));
            HCThemes = SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes((RTL_SRWLOCK *)(a1 - 232), v8);
            if ( HCThemes < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1776LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                (const char *)(unsigned int)HCThemes);
            }
          }
        }
        goto LABEL_31;
      }
      v10 = *(_QWORD *)(v5 + 8);
      if ( v10 )
      {
        v11 = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                  (RTL_SRWLOCK *)(a1 - 232),
                                  *(const unsigned __int16 **)(v10 + 256));
        if ( *(_DWORD *)v5 != 4 )
        {
          goto LABEL_26;
        }
        v31 = 0LL;
        v12 = *(RTL_SRWLOCK **)(v5 + 8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        v13 = SystemSettings::DataModel::CHighContrastTheme::CloneTheme(v12, *v11, &v31);
        if ( v13 >= 0 )
        {
          v13 = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme((RTL_SRWLOCK *)(a1 - 232), v31, 1);
          if ( v13 >= 0 )
          {
            v11 = *(struct ITheme ***)(*(_QWORD *)(a1 + 64) + 8LL * *(_QWORD *)(a1 + 72) - 8);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        if ( v13 >= 0 )
        {
LABEL_26:
          if ( *(struct ITheme ***)(a1 + 48) != v11 )
          {
            wil::AcquireSRWLockExclusive(v39, v3);
            *(_BYTE *)(a1 + 36) = 1;
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v39);
            v14 = SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
                    v11[1],
                    *v11,
                    *(struct IThemeManager2 **)(a1 + 128));
            wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&pvParam, v3);
            *(_BYTE *)(a1 + 36) = 0;
            if ( v14 >= 0 )
            {
              *(_QWORD *)(a1 + 48) = v11;
              *(_QWORD *)(a1 + 40) = v11;
              *(_BYTE *)(a1 + 37) = 1;
            }
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&pvParam);
          }
        }
        v6 = v34;
        goto LABEL_31;
      }
      if ( *(_DWORD *)v5 != 4 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&bstrString, v3);
        if ( *(_QWORD *)(a1 + 48) )
        {
          Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&bstrString);
          ClearHighContrastNormalModeInternal();
          wil::AcquireSRWLockExclusive(&v37, v3);
          *(_QWORD *)(a1 + 48) = 0LL;
          *(_BYTE *)(a1 + 37) = 0;
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v37);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v37);
        }
        v15 = (RTL_SRWLOCK **)&bstrString;
LABEL_38:
        Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v15);
      }
LABEL_31:
      v31 = (struct ITheme *)v5;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (_RTL_CRITICAL_SECTION *)(a1 - 232),
        (unsigned int **)&v31);
      SystemSettings::DataModel::SThemeOperation::`scalar deleting destructor'((SystemSettings::DataModel::SThemeOperation *)v5);
LABEL_32:
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v32);
      if ( !v6 )
      {
        return;
      }
    }
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v38, v3);
    v17 = *(_DWORD *)(a1 + 32);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v38);
    if ( v17 != 2 )
    {
      SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes((RTL_SRWLOCK *)(a1 - 232), v18);
    }
    v15 = &v38;
    goto LABEL_38;
  }
  if ( *(_DWORD *)(a2 + 8) == 26 && *(_QWORD *)(a2 + 16) == 67LL )
  {
    wil::AcquireSRWLockExclusive(&v32, (RTL_SRWLOCK *)(a1 + 136));
    v19 = 0LL;
    p_bstrString = &v32;
    if ( *(_BYTE *)(a1 + 36) )
    {
      goto LABEL_47;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v32);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CTSM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CTSM>::GetImpl'::`2'::impl)
      && !*(_QWORD *)(a1 + 128) )
    {
      SureHCThemesLoaded = SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
                             (RTL_SRWLOCK *)(a1 - 232),
                             0LL);
      if ( SureHCThemesLoaded < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1902LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)SureHCThemesLoaded);
      }
      return;
    }
    LODWORD(v34) = -1;
    v21 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 128) + 88LL))(*(_QWORD *)(a1 + 128), &v34);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1908LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
        (const char *)(unsigned int)v21,
        (int)v31);
    }
    v22 = *(RTL_SRWLOCK **)(a1 + 72);
    v32 = v22;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62915965>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62915965>::GetImpl'::`2'::impl) )
    {
      v23 = 0LL;
      if ( (int)v34 >= 0 )
      {
        v31 = 0LL;
        v24 = *(_QWORD *)(a1 + 128);
        v25 = *(int (__fastcall **)(__int64, _QWORD, struct ITheme **))(*(_QWORD *)v24 + 72LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        if ( v25(v24, (unsigned int)v34, &v31) >= 0 )
        {
          bstrString = 0LL;
          if ( (*(int (__fastcall **)(struct ITheme *, __int64, BSTR *))(*(_QWORD *)v31 + 288LL))(
                 v31,
                 0xFFFFFFFFLL,
                 &bstrString) >= 0 )
          {
            if ( bstrString )
            {
              v23 = SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                      (RTL_SRWLOCK *)(a1 - 232),
                      bstrString);
              SysFreeString(bstrString);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        v22 = v32;
      }
      wil::AcquireSRWLockExclusive(&v32, (RTL_SRWLOCK *)(a1 + 136));
      if ( v23 )
      {
        *(_QWORD *)(a1 + 48) = v23;
        *(_BYTE *)(a1 + 37) = 1;
        *(_QWORD *)(a1 + 40) = v23;
        goto LABEL_90;
      }
      if ( !v22 )
      {
        goto LABEL_90;
      }
      *(_QWORD *)(a1 + 48) = 0LL;
      *(_BYTE *)(a1 + 37) = 0;
      goto LABEL_64;
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_CTSM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CTSM>::GetImpl'::`2'::impl) )
    {
      wil::AcquireSRWLockExclusive(&v32, (RTL_SRWLOCK *)(a1 + 136));
      if ( (((_DWORD)v34 + 1) & 0xFFFFFFFD) != 0 && ((int)v34 <= 0 || (int)v34 < (unsigned __int64)v22) )
      {
        v30 = 1;
        v19 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8LL * (int)v34);
      }
      else
      {
        v30 = 0;
      }
      *(_QWORD *)(a1 + 48) = v19;
      *(_BYTE *)(a1 + 37) = v30;
      goto LABEL_90;
    }
    LODWORD(pvParam) = 16;
    *(_QWORD *)((char *)&pvParam + 4) = 0LL;
    memset_0(Dst, 0, 0x208uLL);
    *((_QWORD *)&pvParam + 1) = Dst;
    if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
    {
      v26 = (BYTE4(pvParam) & 1) == 0;
      v27 = 0LL;
      if ( (BYTE4(pvParam) & 1) == 0 )
      {
        goto LABEL_79;
      }
    }
    else
    {
      if ( (((_DWORD)v34 + 1) & 0xFFFFFFFD) == 0 || (int)v34 > 0 && (int)v34 >= (unsigned __int64)v22 )
      {
        v26 = 1;
        v27 = 0LL;
        goto LABEL_79;
      }
      v26 = 0;
      v27 = 0LL;
    }
    v31 = 0LL;
    v28 = *(_QWORD *)(a1 + 128);
    v29 = *(int (__fastcall **)(__int64, _QWORD, struct ITheme **))(*(_QWORD *)v28 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    if ( v29(v28, (unsigned int)v34, &v31) >= 0 )
    {
      if ( v31 )
      {
        bstrString = 0LL;
        if ( (*(int (__fastcall **)(struct ITheme *, __int64, BSTR *))(*(_QWORD *)v31 + 288LL))(
               v31,
               0xFFFFFFFFLL,
               &bstrString) >= 0 )
        {
          v27 = SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                  (RTL_SRWLOCK *)(a1 - 232),
                  bstrString);
          SysFreeString(bstrString);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    v22 = v32;
LABEL_79:
    wil::AcquireSRWLockExclusive(&v32, (RTL_SRWLOCK *)(a1 + 136));
    if ( !v26 )
    {
      *(_BYTE *)(a1 + 37) = 1;
      if ( v27 )
      {
        *(_QWORD *)(a1 + 48) = v27;
        *(_QWORD *)(a1 + 40) = v27;
      }
      goto LABEL_90;
    }
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_BYTE *)(a1 + 37) = 0;
    if ( !v22 )
    {
LABEL_90:
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v32);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v32);
      LODWORD(v31) = 3;
      *(_QWORD *)&pvParam = &v31;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (_RTL_CRITICAL_SECTION *)(a1 - 232),
        (unsigned int **)&pvParam);
      return;
    }
LABEL_64:
    *(_QWORD *)(a1 + 40) = **(_QWORD **)(a1 + 64);
    goto LABEL_90;
  }
}
