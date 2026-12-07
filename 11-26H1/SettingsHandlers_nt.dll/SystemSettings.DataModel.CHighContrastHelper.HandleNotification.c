/*
 * XREFs of ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ??1?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ
 *     ??_GSThemeOperation@DataModel@SystemSettings@@QEAAPEAXI@Z
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z
 *     ?_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@23@PEBG@Z
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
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
 *     memmove_0
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::DataModel::CHighContrastHelper::HandleNotification(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // r15
  RTL_SRWLOCK **v5; // rcx
  __int64 v6; // r14
  unsigned __int64 v7; // r12
  __int64 *v8; // rcx
  unsigned __int64 v9; // r8
  struct SystemSettings::DataModel::SHCTheme *v10; // rbx
  struct ITheme **v11; // rax
  struct ITheme **v12; // rbx
  struct IThemeManager2 *v13; // rdx
  int HCThemes; // eax
  __int64 v15; // rdx
  struct ITheme **v16; // r12
  RTL_SRWLOCK *v17; // rbx
  int v18; // ebx
  int v19; // ebx
  RTL_SRWLOCK **v20; // rcx
  struct ITheme **ThemeItemById; // rax
  int v22; // ebx
  struct IThemeManager2 *v23; // rdx
  RTL_SRWLOCK *v24; // r14
  __int64 v25; // rdi
  int v26; // eax
  unsigned __int64 v27; // r15
  char v28; // r13
  struct ITheme *v29; // [rsp+28h] [rbp-E0h] BYREF
  RTL_SRWLOCK *v30; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v31; // [rsp+38h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v32; // [rsp+40h] [rbp-C8h] BYREF
  struct ITheme **v33; // [rsp+48h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v34; // [rsp+50h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v35; // [rsp+58h] [rbp-B0h] BYREF
  RTL_SRWLOCK *v36; // [rsp+60h] [rbp-A8h] BYREF
  RTL_SRWLOCK *v37[2]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR Dst[264]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C0h] [rbp+1B8h]

  if ( *(_DWORD *)(a2 + 8) == 1034 )
  {
    v3 = (RTL_SRWLOCK *)(a1 + 136);
    v4 = a1 - 232;
    if ( *(_QWORD *)(a2 + 16) == 1LL )
    {
      SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList((RTL_SRWLOCK *)(a1 - 232));
      wil::AcquireSRWLockExclusive(&v32, v3);
      CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>(a1 + 96);
      *(_DWORD *)(a1 + 32) = 0;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v32);
      v5 = &v32;
LABEL_50:
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v5);
      return;
    }
    while ( 1 )
    {
      v6 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v30, v3);
      v7 = *(_QWORD *)(v4 + 336);
      v31 = v7;
      if ( v7 )
      {
        v31 = --v7;
        v8 = (__int64 *)(*(_QWORD *)(a1 + 96) + 8 * v7);
        v6 = *v8;
        v9 = *(_QWORD *)(a1 + 104);
        if ( v7 < v9 )
        {
          if ( v7 != v9 - 1 )
          {
            memmove_0(v8, v8 + 1, 8 * (v9 - v7) - 8);
          }
          --*(_QWORD *)(a1 + 104);
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v30);
      if ( !v6 )
      {
        goto LABEL_35;
      }
      if ( *(_DWORD *)v6 == 1 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockShared(&v36, v3);
        v22 = *(_DWORD *)(v4 + 264);
        Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v36);
        if ( v22 != 2 )
        {
          SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes((RTL_SRWLOCK *)v4, v23);
        }
        v20 = &v36;
        goto LABEL_41;
      }
      if ( *(_DWORD *)v6 == 2 )
      {
        ThemeItemById = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                            (RTL_SRWLOCK *)v4,
                                            *(const unsigned __int16 **)(*(_QWORD *)(v6 + 8) + 256LL));
        if ( ThemeItemById )
        {
          SystemSettings::DataModel::CHighContrastTheme::LoadTheme(*(RTL_SRWLOCK **)(v6 + 8), *ThemeItemById);
        }
        goto LABEL_34;
      }
      if ( *(_DWORD *)v6 != 3 && *(_DWORD *)v6 != 4 )
      {
        if ( *(_DWORD *)v6 == 5 )
        {
          v10 = SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                  (RTL_SRWLOCK *)v4,
                  *(const unsigned __int16 **)(*(_QWORD *)(v6 + 8) + 256LL));
          if ( v10 )
          {
            SystemSettings::DataModel::CHighContrastTheme::DeleteTheme(*(SystemSettings::DataModel::CHighContrastTheme **)(v6 + 8));
            if ( *(struct SystemSettings::DataModel::SHCTheme **)(a1 + 48) == v10 )
            {
              ExpandEnvironmentStringsW(L"%SystemRoot%\\resources\\ease of access themes\\hc1.theme", Dst, 0x104u);
              v11 = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                        (RTL_SRWLOCK *)v4,
                                        Dst);
              v12 = v11;
              if ( v11 )
              {
                SystemSettings::DataModel::CHighContrastTheme::LoadTheme(*(RTL_SRWLOCK **)(v6 + 8), *v11);
                if ( (int)SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
                            v12[1],
                            *v12,
                            *(struct IThemeManager2 **)(a1 + 128)) >= 0 )
                {
                  wil::AcquireSRWLockExclusive(&v34, (RTL_SRWLOCK *)(a1 + 136));
                  *(_QWORD *)(a1 + 48) = v12;
                  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v34);
                  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v34);
                }
              }
            }
            SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList((RTL_SRWLOCK *)v4);
            HCThemes = SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes((RTL_SRWLOCK *)v4, v13);
            if ( HCThemes < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1469LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                (const char *)(unsigned int)HCThemes);
            }
          }
        }
        goto LABEL_34;
      }
      v15 = *(_QWORD *)(v6 + 8);
      if ( v15 )
      {
        break;
      }
      if ( *(_DWORD *)v6 != 4 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockShared(&v32, v3);
        if ( *(_QWORD *)(a1 + 48) )
        {
          Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v32);
          ClearHighContrastNormalModeInternal();
          wil::AcquireSRWLockExclusive(&v35, v3);
          *(_QWORD *)(a1 + 48) = 0LL;
          *(_BYTE *)(a1 + 37) = 0;
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v35);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v35);
        }
        v20 = &v32;
LABEL_41:
        Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v20);
      }
LABEL_34:
      v29 = (struct ITheme *)v6;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        v4,
        (unsigned int **)&v29);
      SystemSettings::DataModel::SThemeOperation::`scalar deleting destructor'((SystemSettings::DataModel::SThemeOperation *)v6);
      v3 = (RTL_SRWLOCK *)(a1 + 136);
LABEL_35:
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v30);
      if ( !v7 )
      {
        return;
      }
    }
    v16 = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                              (RTL_SRWLOCK *)v4,
                              *(const unsigned __int16 **)(v15 + 256));
    if ( *(_DWORD *)v6 == 4 )
    {
      v29 = 0LL;
      v17 = *(RTL_SRWLOCK **)(v6 + 8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      v18 = SystemSettings::DataModel::CHighContrastTheme::CloneTheme(v17, *v16, &v29);
      if ( v18 >= 0 )
      {
        v18 = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme((RTL_SRWLOCK *)v4, v29, 1);
        if ( v18 >= 0 )
        {
          v16 = *(struct ITheme ***)(*(_QWORD *)(a1 + 64) + 8LL * *(_QWORD *)(a1 + 72) - 8);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      if ( v18 < 0 )
      {
        goto LABEL_33;
      }
      v3 = (RTL_SRWLOCK *)(a1 + 136);
    }
    if ( *(struct ITheme ***)(a1 + 48) != v16 )
    {
      wil::AcquireSRWLockExclusive(v37, v3);
      *(_BYTE *)(a1 + 36) = 1;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v37);
      v19 = SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
              v16[1],
              *v16,
              *(struct IThemeManager2 **)(a1 + 128));
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v33, (RTL_SRWLOCK *)(a1 + 136));
      *(_BYTE *)(a1 + 36) = 0;
      if ( v19 >= 0 )
      {
        *(_QWORD *)(a1 + 48) = v16;
        *(_QWORD *)(a1 + 40) = v16;
        *(_BYTE *)(a1 + 37) = 1;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v33);
    }
LABEL_33:
    v7 = v31;
    goto LABEL_34;
  }
  if ( *(_DWORD *)(a2 + 8) == 26 && *(_QWORD *)(a2 + 16) == 67LL )
  {
    v24 = (RTL_SRWLOCK *)(a1 + 136);
    wil::AcquireSRWLockExclusive(&v30, (RTL_SRWLOCK *)(a1 + 136));
    v25 = 0LL;
    v5 = &v30;
    if ( *(_BYTE *)(a1 + 36) )
    {
      goto LABEL_50;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v30);
    LODWORD(v31) = -1;
    v26 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 128) + 88LL))(*(_QWORD *)(a1 + 128), &v31);
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1590LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
        (const char *)(unsigned int)v26,
        (int)v29);
    }
    v27 = *(_QWORD *)(a1 + 72);
    wil::AcquireSRWLockExclusive(&v30, v24);
    if ( (((_DWORD)v31 + 1) & 0xFFFFFFFD) != 0 && ((int)v31 <= 0 || (int)v31 < v27) )
    {
      v28 = 1;
      v25 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8LL * (int)v31);
    }
    else
    {
      v28 = 0;
    }
    *(_QWORD *)(a1 + 48) = v25;
    *(_BYTE *)(a1 + 37) = v28;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v30);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v30);
    LODWORD(v29) = 3;
    v33 = &v29;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      a1 - 232,
      (unsigned int **)&v33);
  }
}
