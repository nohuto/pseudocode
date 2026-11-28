/*
 * XREFs of ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180065830
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180014594 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800145CC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017178 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800171AC (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ @ 0x1800633C0 (--1-$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V-$CSimpleArr.c)
 *     ??_GSThemeOperation@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x180063AB8 (--_GSThemeOperation@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@@@Z @ 0x180063AE8 (-ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@.c)
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x180063DD4 (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?DeleteTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJXZ @ 0x1800648A8 (-DeleteTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x180065EC0 (-LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x180067550 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 *     ?_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@23@PEBG@Z @ 0x180067804 (-_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@23@PEBG@Z.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x180067BEC (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ @ 0x180068244 (-_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?ClearHighContrastNormalModeInternal@@YAJ_N@Z @ 0x18023BFFC (-ClearHighContrastNormalModeInternal@@YAJ_N@Z.c)
 *     memmove_0 @ 0x18027611C (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v10; // r8
  struct SystemSettings::DataModel::SHCTheme *v11; // rbx
  struct ITheme **v12; // rax
  struct ITheme **v13; // rbx
  struct IThemeManager2 *v14; // rdx
  int HCThemes; // eax
  __int64 v16; // rdx
  struct ITheme **v17; // r12
  RTL_SRWLOCK *v18; // rbx
  int v19; // ebx
  int v20; // ebx
  RTL_SRWLOCK **v21; // rcx
  bool v22; // cl
  struct ITheme **ThemeItemById; // rax
  int v24; // ebx
  struct IThemeManager2 *v25; // rdx
  RTL_SRWLOCK *v26; // r14
  __int64 v27; // rdi
  int v28; // eax
  unsigned __int64 v29; // r15
  char v30; // r13
  __int64 v31; // r8
  struct ITheme *v32; // [rsp+28h] [rbp-E0h] BYREF
  RTL_SRWLOCK *v33; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v34; // [rsp+38h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v35; // [rsp+40h] [rbp-C8h] BYREF
  struct ITheme **v36; // [rsp+48h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v37; // [rsp+50h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v38; // [rsp+58h] [rbp-B0h] BYREF
  RTL_SRWLOCK *v39; // [rsp+60h] [rbp-A8h] BYREF
  RTL_SRWLOCK *v40[2]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR Dst[264]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C0h] [rbp+1B8h]

  if ( *(_DWORD *)(a2 + 8) == 1034 )
  {
    v3 = (RTL_SRWLOCK *)(a1 + 136);
    v4 = a1 - 232;
    if ( *(_QWORD *)(a2 + 16) == 1LL )
    {
      SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList((SystemSettings::DataModel::CHighContrastHelper *)(a1 - 232));
      wil::AcquireSRWLockExclusive(&v35, v3);
      CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>(a1 + 96);
      *(_DWORD *)(a1 + 32) = 0;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v35);
      v5 = &v35;
LABEL_50:
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v5);
      return;
    }
    while ( 1 )
    {
      v6 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v33, v3);
      v7 = *(_QWORD *)(v4 + 336);
      v34 = v7;
      if ( v7 )
      {
        v34 = --v7;
        v8 = (__int64 *)(*(_QWORD *)(a1 + 96) + 8 * v7);
        v6 = *v8;
        v9 = *(_QWORD *)(a1 + 104);
        if ( v7 < v9 )
        {
          if ( v7 != v9 - 1 )
            memmove_0(v8, v8 + 1, 8 * (v9 - v7) - 8);
          --*(_QWORD *)(a1 + 104);
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v33);
      if ( !v6 )
        goto LABEL_35;
      if ( *(_DWORD *)v6 == 1 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockShared(&v39, v3);
        v24 = *(_DWORD *)(v4 + 264);
        Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v39);
        if ( v24 != 2 )
          SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(
            (SystemSettings::DataModel::CHighContrastHelper *)v4,
            v25);
        v21 = &v39;
        goto LABEL_41;
      }
      if ( *(_DWORD *)v6 == 2 )
      {
        ThemeItemById = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                            (SystemSettings::DataModel::CHighContrastHelper *)v4,
                                            *(const unsigned __int16 **)(*(_QWORD *)(v6 + 8) + 256LL));
        if ( ThemeItemById )
          SystemSettings::DataModel::CHighContrastTheme::LoadTheme(
            *(SystemSettings::DataModel::CHighContrastTheme **)(v6 + 8),
            *ThemeItemById);
        goto LABEL_34;
      }
      if ( *(_DWORD *)v6 != 3 && *(_DWORD *)v6 != 4 )
      {
        if ( *(_DWORD *)v6 == 5 )
        {
          v11 = SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                  (SystemSettings::DataModel::CHighContrastHelper *)v4,
                  *(const unsigned __int16 **)(*(_QWORD *)(v6 + 8) + 256LL));
          if ( v11 )
          {
            SystemSettings::DataModel::CHighContrastTheme::DeleteTheme(*(SystemSettings::DataModel::CHighContrastTheme **)(v6 + 8));
            if ( *(struct SystemSettings::DataModel::SHCTheme **)(a1 + 48) == v11 )
            {
              ExpandEnvironmentStringsW(L"%SystemRoot%\\resources\\ease of access themes\\hc1.theme", Dst, 0x104u);
              v12 = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                        (SystemSettings::DataModel::CHighContrastHelper *)v4,
                                        (const unsigned __int16 *)Dst);
              v13 = v12;
              if ( v12 )
              {
                SystemSettings::DataModel::CHighContrastTheme::LoadTheme(
                  *(SystemSettings::DataModel::CHighContrastTheme **)(v6 + 8),
                  *v12);
                if ( (int)SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
                            v13[1],
                            *v13,
                            *(struct IThemeManager2 **)(a1 + 128)) >= 0 )
                {
                  wil::AcquireSRWLockExclusive(&v37, (RTL_SRWLOCK *)(a1 + 136));
                  *(_QWORD *)(a1 + 48) = v13;
                  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v37);
                  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v37);
                }
              }
            }
            SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList((SystemSettings::DataModel::CHighContrastHelper *)v4);
            HCThemes = SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(
                         (SystemSettings::DataModel::CHighContrastHelper *)v4,
                         v14);
            if ( HCThemes < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x5BD,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                (const char *)(unsigned int)HCThemes);
          }
        }
        goto LABEL_34;
      }
      v16 = *(_QWORD *)(v6 + 8);
      if ( v16 )
        break;
      if ( *(_DWORD *)v6 != 4 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockShared(&v35, v3);
        if ( *(_QWORD *)(a1 + 48) )
        {
          Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v35);
          ClearHighContrastNormalModeInternal(v22);
          wil::AcquireSRWLockExclusive(&v38, v3);
          *(_QWORD *)(a1 + 48) = 0LL;
          *(_BYTE *)(a1 + 37) = 0;
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v38);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v38);
        }
        v21 = &v35;
LABEL_41:
        Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v21);
      }
LABEL_34:
      v32 = (struct ITheme *)v6;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        v4,
        (unsigned int **)&v32,
        v10);
      SystemSettings::DataModel::SThemeOperation::`scalar deleting destructor'((SystemSettings::DataModel::SThemeOperation *)v6);
      v3 = (RTL_SRWLOCK *)(a1 + 136);
LABEL_35:
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v33);
      if ( !v7 )
        return;
    }
    v17 = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                              (SystemSettings::DataModel::CHighContrastHelper *)v4,
                              *(const unsigned __int16 **)(v16 + 256));
    if ( *(_DWORD *)v6 == 4 )
    {
      v32 = 0LL;
      v18 = *(RTL_SRWLOCK **)(v6 + 8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      v19 = SystemSettings::DataModel::CHighContrastTheme::CloneTheme(v18, *v17, &v32);
      if ( v19 >= 0 )
      {
        v19 = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(
                (SystemSettings::DataModel::CHighContrastHelper *)v4,
                v32,
                1);
        if ( v19 >= 0 )
          v17 = *(struct ITheme ***)(*(_QWORD *)(a1 + 64) + 8LL * *(_QWORD *)(a1 + 72) - 8);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      if ( v19 < 0 )
        goto LABEL_33;
      v3 = (RTL_SRWLOCK *)(a1 + 136);
    }
    if ( *(struct ITheme ***)(a1 + 48) != v17 )
    {
      wil::AcquireSRWLockExclusive(v40, v3);
      *(_BYTE *)(a1 + 36) = 1;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v40);
      v20 = SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
              v17[1],
              *v17,
              *(struct IThemeManager2 **)(a1 + 128));
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v36, (RTL_SRWLOCK *)(a1 + 136));
      *(_BYTE *)(a1 + 36) = 0;
      if ( v20 >= 0 )
      {
        *(_QWORD *)(a1 + 48) = v17;
        *(_QWORD *)(a1 + 40) = v17;
        *(_BYTE *)(a1 + 37) = 1;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v36);
    }
LABEL_33:
    v7 = v34;
    goto LABEL_34;
  }
  if ( *(_DWORD *)(a2 + 8) == 26 && *(_QWORD *)(a2 + 16) == 67LL )
  {
    v26 = (RTL_SRWLOCK *)(a1 + 136);
    wil::AcquireSRWLockExclusive(&v33, (RTL_SRWLOCK *)(a1 + 136));
    v27 = 0LL;
    v5 = &v33;
    if ( *(_BYTE *)(a1 + 36) )
      goto LABEL_50;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v33);
    LODWORD(v34) = -1;
    v28 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 128) + 88LL))(*(_QWORD *)(a1 + 128), &v34);
    if ( v28 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1590LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
        (const char *)(unsigned int)v28,
        (int)v32);
    v29 = *(_QWORD *)(a1 + 72);
    wil::AcquireSRWLockExclusive(&v33, v26);
    if ( (((_DWORD)v34 + 1) & 0xFFFFFFFD) != 0 && ((int)v34 <= 0 || (int)v34 < v29) )
    {
      v30 = 1;
      v27 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8LL * (int)v34);
    }
    else
    {
      v30 = 0;
    }
    *(_QWORD *)(a1 + 48) = v27;
    *(_BYTE *)(a1 + 37) = v30;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v33);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v33);
    LODWORD(v32) = 3;
    v36 = &v32;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      a1 - 232,
      (unsigned int **)&v36,
      v31);
  }
}
