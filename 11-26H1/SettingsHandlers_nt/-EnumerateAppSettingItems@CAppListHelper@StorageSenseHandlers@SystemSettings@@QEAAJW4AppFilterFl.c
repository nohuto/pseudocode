/*
 * XREFs of ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x180249088
 * Callers:
 *     ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800BC280 (-DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801D1310 (-DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     _lambda_930a4918e12f765b95e202c8ef2d36d2_::_lambda_invoker_cdecl_ @ 0x180247E00 (_lambda_930a4918e12f765b95e202c8ef2d36d2_--_lambda_invoker_cdecl_.c)
 *     ?HandleNotification@CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAXK@Z @ 0x18024B160 (-HandleNotification@CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAXK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021DD0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180021E48 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800225B0 (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?Attach@?$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@Z @ 0x18006BB88 (-Attach@-$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@WRL@Microso.c)
 *     ??$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_9f92fee3653201d4170fdcd481e78715_@@@Z @ 0x1800C552C (--$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@-$CSingletonHelper@PEAUAppEnumNotificati.c)
 *     ??0CAppTileData@StorageSenseHandlers@SystemSettings@@QEAA@W4AppListType@12@PEAUIInspectable@@@Z @ 0x1802489C0 (--0CAppTileData@StorageSenseHandlers@SystemSettings@@QEAA@W4AppListType@12@PEAUIInspectable@@@Z.c)
 *     ?EnumeratePackageApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAUIPackageInfo@DataModel@3@PEAUAppEnumNotification@23@@Z @ 0x1802494AC (-EnumeratePackageApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAUIPackageInfo@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  int v11; // esi
  __int64 v12; // r12
  __int64 v13; // r13
  unsigned int v14; // eax
  unsigned int v15; // r15d
  char v16; // si
  __int64 (__fastcall *v17)(__int64, _QWORD, struct SystemSettings::DataModel::IPackageInfo **); // rbx
  struct SystemSettings::DataModel::IPackageInfo *v18; // rbx
  __int64 (__fastcall *v19)(struct SystemSettings::DataModel::IPackageInfo *, HSTRING *); // rdi
  struct SystemSettings::DataModel::IPackageInfo *v20; // rdi
  __int64 v21; // rbx
  __int128 *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rbx
  HSTRING string; // [rsp+20h] [rbp-49h] BYREF
  struct SystemSettings::DataModel::IPackageInfo *v28; // [rsp+28h] [rbp-41h] BYREF
  __int64 v29; // [rsp+30h] [rbp-39h] BYREF
  __int128 *v30; // [rsp+38h] [rbp-31h] BYREF
  __int128 *v31; // [rsp+40h] [rbp-29h] BYREF
  __int128 v32; // [rsp+48h] [rbp-21h] BYREF
  __int64 v33; // [rsp+58h] [rbp-11h]
  __int64 v34; // [rsp+60h] [rbp-9h] BYREF
  __int128 **v35; // [rsp+68h] [rbp-1h] BYREF
  _RTL_CRITICAL_SECTION *v36; // [rsp+70h] [rbp+7h] BYREF
  __int128 *v37; // [rsp+D0h] [rbp+67h] BYREF
  int v38; // [rsp+D8h] [rbp+6Fh] BYREF
  char v39; // [rsp+E0h] [rbp+77h]
  __int128 **v40; // [rsp+E8h] [rbp+7Fh] BYREF

  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 296);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 296));
  v36 = v6;
  *(_DWORD *)(a1 + 272) = a2;
  *(_DWORD *)(a1 + 276) = a3;
  v39 = 0;
  v30 = 0LL;
  v29 = 0LL;
  v7 = *(_QWORD *)(a1 + 264);
  v8 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 88LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  v9 = v8(v7, *(unsigned int *)(a1 + 272), &v29);
  if ( v9 >= 0 )
  {
    v10 = *(_QWORD *)(a1 + 264);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 **))(**(_QWORD **)(v10 + 72) + 72LL))(*(_QWORD *)(v10 + 72), &v30);
  }
  v11 = 0;
  LODWORD(v40) = 0;
  if ( v9 >= 0 )
  {
    while ( v11 < 2 )
    {
      if ( v11 )
      {
        if ( !*(_QWORD *)(a1 + 280) )
          goto LABEL_33;
        LOBYTE(v38) = 0;
        v13 = (__int64)v30;
        v12 = *(_QWORD *)(a1 + 288);
      }
      else
      {
        LOBYTE(v38) = 1;
        v12 = v29;
        v13 = *(_QWORD *)(a1 + 280);
      }
      LODWORD(v37) = 0;
      v32 = 0LL;
      v33 = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, __int128 **))(*(_QWORD *)v12 + 56LL))(v12, &v37);
      if ( v9 >= 0 )
      {
        v14 = (unsigned int)v37;
        LODWORD(v32) = (_DWORD)v37;
        v15 = 0;
        v16 = v38;
        while ( v15 < v14 )
        {
          v28 = 0LL;
          string = 0LL;
          v17 = *(__int64 (__fastcall **)(__int64, _QWORD, struct SystemSettings::DataModel::IPackageInfo **))(*(_QWORD *)v12 + 48LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
          v9 = v17(v12, v15, &v28);
          if ( v9 >= 0 )
          {
            v18 = v28;
            v19 = *(__int64 (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *, HSTRING *))(*(_QWORD *)v28 + 80LL);
            WindowsDeleteString(string);
            string = 0LL;
            v9 = v19(v18, &string);
            if ( v9 >= 0 )
            {
              v38 = 0;
              if ( v13
                && (*(int (__fastcall **)(__int64, HSTRING, int *))(*(_QWORD *)v13 + 48LL))(v13, string, &v38) >= 0 )
              {
                WindowsGetStringRawBuffer(string, 0LL);
                v39 = 1;
              }
              else
              {
                DWORD1(v32) = 0;
                if ( !v16 )
                  DWORD1(v32) = 2;
                WindowsGetStringRawBuffer(string, 0LL);
                if ( *(_DWORD *)(a1 + 276) )
                {
                  v9 = SystemSettings::StorageSenseHandlers::CAppListHelper::EnumeratePackageApps(
                         (SystemSettings::StorageSenseHandlers::CAppListHelper *)a1,
                         v28,
                         (struct SystemSettings::StorageSenseHandlers::AppEnumNotification *)&v32);
                }
                else
                {
                  v20 = v28;
                  v21 = 0LL;
                  v34 = 0LL;
                  v22 = (__int128 *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
                  v31 = v22;
                  if ( v22 )
                  {
                    v23 = SystemSettings::StorageSenseHandlers::CAppTileData::CAppTileData(
                            (__int64)v22,
                            0,
                            (__int64)v20);
                    Microsoft::WRL::ComPtr<SystemSettings::RadialControllerSettings::CCustomAppToolCollection>::Attach(
                      &v34,
                      v23);
                    v31 = 0LL;
                    v21 = v34;
                  }
                  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v31);
                  if ( v21 )
                  {
                    v9 = 0;
                    *((_QWORD *)&v32 + 1) = v21;
                    v31 = &v32;
                    v35 = &v31;
                    SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_9f92fee3653201d4170fdcd481e78715_>(
                      a1,
                      &v35);
                  }
                  else
                  {
                    v9 = -2147024882;
                  }
                  if ( v21 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
                }
              }
            }
          }
          WindowsDeleteString(string);
          string = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
          ++v15;
          if ( v9 < 0 )
            break;
          v14 = (unsigned int)v37;
        }
        v11 = (int)v40;
      }
      LODWORD(v40) = ++v11;
      if ( v9 < 0 )
      {
LABEL_33:
        if ( v9 < 0 )
          goto LABEL_44;
        break;
      }
    }
    if ( v39 )
    {
      v32 = 0LL;
      v33 = 0LL;
      DWORD1(v32) = 1;
      v37 = &v32;
      v40 = &v37;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_9f92fee3653201d4170fdcd481e78715_>(
        a1,
        &v40);
    }
    v24 = v29;
    if ( *(_QWORD *)(a1 + 288) != v29 )
    {
      if ( v29 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 8LL))(v29);
      v37 = *(__int128 **)(a1 + 288);
      *(_QWORD *)(a1 + 288) = v24;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    }
    v25 = (__int64)v30;
    if ( *(__int128 **)(a1 + 280) != v30 )
    {
      v37 = v30;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v37);
      v37 = *(__int128 **)(a1 + 280);
      *(_QWORD *)(a1 + 280) = v25;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    }
    if ( !*(_BYTE *)(a1 + 336) )
    {
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
        (char *)&SystemSettings::DataModel::g_AppsFolderNotificationSingleton,
        (a1 + 232) & -(__int64)(a1 != 0));
      *(_BYTE *)(a1 + 336) = 1;
    }
  }
LABEL_44:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v36);
  return (unsigned int)v9;
}
