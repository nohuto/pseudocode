/*
 * XREFs of ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x180067BEC
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180065830 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?ResetAndReloadHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ @ 0x180066560 (-ResetAndReloadHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180014594 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800145CC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017178 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800171AC (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021DD0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$SortEx@USHCThemeComparator@DataModel@SystemSettings@@@?$CTSimpleArray@PEAUSHCTheme@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@@@QEAAJAEBUSHCThemeComparator@DataModel@SystemSettings@@@Z @ 0x180062C4C (--$SortEx@USHCThemeComparator@DataModel@SystemSettings@@@-$CTSimpleArray@PEAUSHCTheme@DataModel@.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x180067550 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 *     ?_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@23@PEBG@Z @ 0x180067804 (-_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@23@PEBG@Z.c)
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ @ 0x180068244 (-_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(
        RTL_SRWLOCK *this,
        struct IThemeManager2 *a2)
{
  int Instance; // r14d
  struct ITheme **v4; // r15
  unsigned int i; // r12d
  struct ITheme *v6; // rdi
  int (__fastcall *v7)(struct ITheme *, _QWORD, struct ITheme **); // rbx
  void *v8; // rdx
  struct SystemSettings::DataModel::SHCTheme *ThemeItemById; // rdi
  char v11[8]; // [rsp+48h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v12; // [rsp+50h] [rbp-B8h] BYREF
  struct ITheme *v13; // [rsp+58h] [rbp-B0h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-A8h] BYREF
  int v15; // [rsp+64h] [rbp-A4h] BYREF
  int v16[4]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 pvData[264]; // [rsp+78h] [rbp-90h] BYREF

  SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList((SystemSettings::DataModel::CHighContrastHelper *)this);
  Instance = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(this, 0LL, 0);
  if ( Instance >= 0 )
  {
    v4 = (struct ITheme **)&this[45];
    if ( this[45].Ptr )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v13);
      v13 = *v4;
      *v4 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      if ( *v4 )
        goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&this[45]);
    Instance = CoCreateInstance(
                 &CLSID_ThemeManager2,
                 0LL,
                 1u,
                 &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000,
                 &this[45].Ptr);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(struct ITheme *, __int64))(*(_QWORD *)*v4 + 24LL))(*v4, 2LL);
      if ( Instance >= 0 )
      {
LABEL_6:
        v15 = -1;
        Instance = (*(__int64 (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)*v4 + 88LL))(*v4, &v15);
        if ( Instance >= 0 )
        {
          v16[0] = 0;
          Instance = (*(__int64 (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)*v4 + 64LL))(*v4, v16);
          for ( i = 0; Instance >= 0; ++i )
          {
            if ( (int)i >= v16[0] )
              break;
            pcbData = -1;
            v13 = 0LL;
            v6 = *v4;
            v7 = *(int (__fastcall **)(struct ITheme *, _QWORD, struct ITheme **))(*(_QWORD *)*v4 + 72LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
            if ( v7(v6, i, &v13) >= 0
              && (*(int (__fastcall **)(struct ITheme *, DWORD *))(*(_QWORD *)v13 + 464LL))(v13, &pcbData) >= 0
              && (int)pcbData > 0 )
            {
              Instance = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(this, v13, v15 == i);
              if ( Instance >= 0 && v15 == i )
              {
                wil::AcquireSRWLockExclusive(&v12, this + 46);
                v8 = (void *)*((_QWORD *)this[37].Ptr + (__int64)this[38].Ptr - 1);
                this[35].Ptr = v8;
                this[34].Ptr = v8;
                Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
                Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
          }
          Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&v13, this + 46);
          BYTE5(this[33].Ptr) = this[35].Ptr != 0LL;
          Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&v13);
          if ( !BYTE5(this[33].Ptr) )
          {
            memset_0(pvData, 0, 0x208uLL);
            pcbData = 520;
            if ( RegGetValueW(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
                   L"LastHighContrastTheme",
                   2u,
                   0LL,
                   pvData,
                   &pcbData) >= 0 )
            {
              ThemeItemById = SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                this,
                                (const WCHAR *)pvData);
              if ( ThemeItemById )
              {
                wil::AcquireSRWLockExclusive(&v12, this + 46);
                this[34].Ptr = ThemeItemById;
                Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
                Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
              }
            }
          }
          if ( !v16[0] )
            Instance = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(this, 0LL, 0);
          if ( !this[34].Ptr )
          {
            wil::AcquireSRWLockExclusive(&v12, this + 46);
            this[34].Ptr = *(PVOID *)((char *)this[37].Ptr + 16);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
          }
          v11[0] = 0;
          CTSimpleArray<SystemSettings::DataModel::SHCTheme *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::SHCTheme *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::SHCTheme *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::SHCTheme *>>::SortEx<SystemSettings::DataModel::SHCThemeComparator>(
            (__int64)&this[37],
            (__int64)v11);
          if ( !HIBYTE(word_1803A304C) )
          {
            wil::AcquireSRWLockExclusive(&v12, this + 46);
            this[34].Ptr = *(PVOID *)this[37].Ptr;
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
          }
          Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&v13);
        }
      }
    }
  }
  wil::AcquireSRWLockExclusive(&v12, this + 46);
  LODWORD(this[33].Ptr) = 2;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
  return (unsigned int)Instance;
}
