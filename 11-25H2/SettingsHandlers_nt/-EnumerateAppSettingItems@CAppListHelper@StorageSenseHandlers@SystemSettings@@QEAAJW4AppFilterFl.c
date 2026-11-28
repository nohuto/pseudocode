/*
 * XREFs of ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x18029F5A0
 * Callers:
 *     ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180115DD0 (-DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x18022A020 (-DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     _lambda_930a4918e12f765b95e202c8ef2d36d2_::_lambda_invoker_cdecl_ @ 0x18029E3C0 (_lambda_930a4918e12f765b95e202c8ef2d36d2_--_lambda_invoker_cdecl_.c)
 *     ?HandleNotification@CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAXK@Z @ 0x1802A15C0 (-HandleNotification@CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAXK@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180023230 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EE90 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DAC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006C7F0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A000C (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?Attach@?$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@Z @ 0x1800C0E64 (-Attach@-$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@WRL@Microso.c)
 *     ??$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_9f92fee3653201d4170fdcd481e78715_@@@Z @ 0x18011E974 (--$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@-$CSingletonHelper@PEAUAppEnumNotificati.c)
 *     ??0CAppTileData@StorageSenseHandlers@SystemSettings@@QEAA@W4AppListType@12@PEAUIInspectable@@@Z @ 0x18029EF20 (--0CAppTileData@StorageSenseHandlers@SystemSettings@@QEAA@W4AppListType@12@PEAUIInspectable@@@Z.c)
 *     ?EnumeratePackageApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAUIPackageInfo@DataModel@3@PEAUAppEnumNotification@23@@Z @ 0x18029F9D4 (-EnumeratePackageApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAUIPackageInfo@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems(
        __int64 a1,
        int a2,
        int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, __int64 *); // rbx
  int v9; // edi
  __int64 v10; // rbx
  int v11; // r15d
  __int64 *v12; // rsi
  __int64 v13; // r13
  __int64 v14; // rax
  unsigned int v15; // eax
  unsigned int v16; // r12d
  char v17; // r15
  __int64 (__fastcall *v18)(__int64, _QWORD, struct SystemSettings::DataModel::IPackageInfo **); // rbx
  struct SystemSettings::DataModel::IPackageInfo *v19; // rbx
  __int64 (__fastcall *v20)(struct SystemSettings::DataModel::IPackageInfo *, HSTRING *); // rdi
  struct SystemSettings::DataModel::IPackageInfo *v21; // rdi
  __int64 v22; // rbx
  __int128 *v23; // rax
  __int64 v24; // rax
  __int64 *v25; // r12
  __int64 v26; // rbx
  __int64 v27; // rbx
  HSTRING string; // [rsp+20h] [rbp-49h] BYREF
  struct SystemSettings::DataModel::IPackageInfo *v30; // [rsp+28h] [rbp-41h] BYREF
  __int64 v31; // [rsp+30h] [rbp-39h] BYREF
  __int128 *v32; // [rsp+38h] [rbp-31h] BYREF
  __int128 *v33; // [rsp+40h] [rbp-29h] BYREF
  __int128 v34; // [rsp+48h] [rbp-21h] BYREF
  __int64 v35; // [rsp+58h] [rbp-11h]
  __int64 v36; // [rsp+60h] [rbp-9h]
  __int64 v37; // [rsp+68h] [rbp-1h] BYREF
  __int128 **v38; // [rsp+70h] [rbp+7h] BYREF
  _RTL_CRITICAL_SECTION *v39; // [rsp+78h] [rbp+Fh] BYREF
  __int128 *v40; // [rsp+D0h] [rbp+67h] BYREF
  int v41; // [rsp+D8h] [rbp+6Fh] BYREF
  char v42; // [rsp+E0h] [rbp+77h]
  __int128 **v43; // [rsp+E8h] [rbp+7Fh] BYREF

  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 296);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 296));
  v39 = v6;
  *(_DWORD *)(a1 + 272) = a2;
  *(_DWORD *)(a1 + 276) = a3;
  v42 = 0;
  v32 = 0LL;
  v31 = 0LL;
  v7 = *(_QWORD *)(a1 + 264);
  v8 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 88LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  v9 = v8(v7, *(unsigned int *)(a1 + 272), &v31);
  if ( v9 >= 0 )
  {
    v10 = *(_QWORD *)(a1 + 264);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 **))(**(_QWORD **)(v10 + 72) + 72LL))(*(_QWORD *)(v10 + 72), &v32);
  }
  v11 = 0;
  LODWORD(v43) = 0;
  if ( v9 >= 0 )
  {
    v12 = (__int64 *)(a1 + 280);
    do
    {
      if ( v11 >= 2 )
        break;
      v12 = (__int64 *)(a1 + 280);
      if ( v11 )
      {
        if ( !*v12 )
          break;
        LOBYTE(v41) = 0;
        v14 = (__int64)v32;
        v13 = *(_QWORD *)(a1 + 288);
      }
      else
      {
        LOBYTE(v41) = 1;
        v13 = v31;
        v14 = *v12;
      }
      v36 = v14;
      LODWORD(v40) = 0;
      v34 = 0LL;
      v35 = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, __int128 **))(*(_QWORD *)v13 + 56LL))(v13, &v40);
      if ( v9 >= 0 )
      {
        v15 = (unsigned int)v40;
        LODWORD(v34) = (_DWORD)v40;
        v16 = 0;
        v17 = v41;
        while ( v16 < v15 )
        {
          v30 = 0LL;
          string = 0LL;
          v18 = *(__int64 (__fastcall **)(__int64, _QWORD, struct SystemSettings::DataModel::IPackageInfo **))(*(_QWORD *)v13 + 48LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
          v9 = v18(v13, v16, &v30);
          if ( v9 >= 0 )
          {
            v19 = v30;
            v20 = *(__int64 (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *, HSTRING *))(*(_QWORD *)v30 + 80LL);
            WindowsDeleteString(string);
            string = 0LL;
            v9 = v20(v19, &string);
            if ( v9 >= 0 )
            {
              v41 = 0;
              if ( v36
                && (*(int (__fastcall **)(__int64, HSTRING, int *))(*(_QWORD *)v36 + 48LL))(v36, string, &v41) >= 0 )
              {
                WindowsGetStringRawBuffer(string, 0LL);
                v42 = 1;
              }
              else
              {
                if ( v17 )
                  DWORD1(v34) = 0;
                else
                  DWORD1(v34) = 2;
                WindowsGetStringRawBuffer(string, 0LL);
                if ( *(_DWORD *)(a1 + 276) )
                {
                  v9 = SystemSettings::StorageSenseHandlers::CAppListHelper::EnumeratePackageApps(
                         (SystemSettings::StorageSenseHandlers::CAppListHelper *)a1,
                         v30,
                         (struct SystemSettings::StorageSenseHandlers::AppEnumNotification *)&v34);
                }
                else
                {
                  v21 = v30;
                  v22 = 0LL;
                  v37 = 0LL;
                  v23 = (__int128 *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
                  v33 = v23;
                  if ( v23 )
                  {
                    v24 = SystemSettings::StorageSenseHandlers::CAppTileData::CAppTileData(
                            (__int64)v23,
                            0,
                            (__int64)v21);
                    Microsoft::WRL::ComPtr<SystemSettings::RadialControllerSettings::CCustomAppToolCollection>::Attach(
                      &v37,
                      v24);
                    v33 = 0LL;
                    v22 = v37;
                  }
                  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v33);
                  if ( v22 )
                  {
                    v9 = 0;
                    *((_QWORD *)&v34 + 1) = v22;
                    v33 = &v34;
                    v38 = &v33;
                    SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_9f92fee3653201d4170fdcd481e78715_>(
                      a1,
                      &v38);
                  }
                  else
                  {
                    v9 = -2147024882;
                  }
                  if ( v22 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
                }
              }
            }
          }
          WindowsDeleteString(string);
          string = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
          ++v16;
          if ( v9 < 0 )
            break;
          v15 = (unsigned int)v40;
        }
        v11 = (int)v43;
      }
      LODWORD(v43) = ++v11;
    }
    while ( v9 >= 0 );
    if ( v9 >= 0 )
    {
      if ( v42 )
      {
        v34 = 0LL;
        v35 = 0LL;
        DWORD1(v34) = 1;
        v40 = &v34;
        v43 = &v40;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_9f92fee3653201d4170fdcd481e78715_>(
          a1,
          &v43);
        v25 = (__int64 *)(a1 + 280);
        v12 = (__int64 *)(a1 + 280);
      }
      else
      {
        v25 = (__int64 *)(a1 + 280);
      }
      v26 = v31;
      if ( *(_QWORD *)(a1 + 288) != v31 )
      {
        if ( v31 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 8LL))(v31);
        v40 = *(__int128 **)(a1 + 288);
        *(_QWORD *)(a1 + 288) = v26;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
        v12 = v25;
      }
      v27 = (__int64)v32;
      if ( (__int128 *)*v12 != v32 )
      {
        v40 = v32;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v40);
        v40 = (__int128 *)*v12;
        *v12 = v27;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
      }
      if ( !*(_BYTE *)(a1 + 336) )
      {
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
          (char *)&SystemSettings::DataModel::g_AppsFolderNotificationSingleton,
          (a1 + 232) & -(__int64)(a1 != 0));
        *(_BYTE *)(a1 + 336) = 1;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v39);
  return (unsigned int)v9;
}
