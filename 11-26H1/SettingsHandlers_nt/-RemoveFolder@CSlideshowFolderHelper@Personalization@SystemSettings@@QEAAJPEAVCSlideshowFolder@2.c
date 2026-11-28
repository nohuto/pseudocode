/*
 * XREFs of ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z @ 0x18019F720
 * Callers:
 *     ?RemoveFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@Z @ 0x18019CCF0 (-RemoveFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@.c)
 *     ?RemoveFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@Z @ 0x1801A3C70 (-RemoveFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800347D0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180042060 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800490F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?SetErrorMessageCode@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAXW4ErrorMessageCode@23@PEAVISlideshowSingleton@23@@Z @ 0x18019FABC (-SetErrorMessageCode@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAXW4ErrorMessageC.c)
 *     ?_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellLibrary@@@Z @ 0x18019FD8C (-_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellL.c)
 *     ?_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801A01DC (-_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@.c)
 *     ?GetPIDL@CSlideshowFolder@Personalization@SystemSettings@@QEAAJPEAPEFAU_ITEMIDLIST@@@Z @ 0x1801AC6CC (-GetPIDL@CSlideshowFolder@Personalization@SystemSettings@@QEAAJPEAPEFAU_ITEMIDLIST@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::RemoveFolder(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        struct IShellLibrary *a2,
        struct SystemSettings::Personalization::ISlideshowSingleton *a3)
{
  unsigned int v6; // esi
  char *v7; // r13
  const WCHAR *v8; // rax
  LSTATUS v9; // eax
  int Size; // ebx
  __int64 v11; // rax
  LSTATUS v12; // eax
  char v13; // r14
  __int64 v14; // rbx
  int v15; // eax
  const WCHAR *v16; // rax
  LSTATUS v17; // eax
  const WCHAR *v18; // rax
  LSTATUS v19; // eax
  DWORD dwOptions[2]; // [rsp+20h] [rbp-E0h]
  struct IShellLibrary *v22; // [rsp+50h] [rbp-B0h] BYREF
  IShellItem *ppsi; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+68h] [rbp-98h] BYREF
  WCHAR ValueName[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v27[524]; // [rsp+74h] [rbp-8Ch] BYREF

  v6 = 0;
  hKey = 0LL;
  v7 = (char *)this + 536;
  v8 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 536);
  v9 = RegCreateKeyExW(HKEY_CURRENT_USER, v8, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  Size = v9;
  if ( v9 > 0 )
    Size = (unsigned __int16)v9 | 0x80070000;
  if ( Size >= 0 )
  {
    *(_DWORD *)ValueName = 0;
    memset_0(v27, 0, 0x204uLL);
    v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 600);
    dwOptions[0] = (DWORD)a2[28].lpVtbl->QueryInterface;
    Size = StringCchPrintfW((unsigned __int16 *)ValueName, 0x104uLL, (size_t *)L"%s%u", v11, *(_QWORD *)dwOptions);
    if ( Size >= 0 )
    {
      v12 = RegDeleteValueW(hKey, ValueName);
      Size = v12;
      if ( (v12 & 0xFFFFFFFD) != 0 )
      {
        if ( v12 > 0 )
          Size = (unsigned __int16)v12 | 0x80070000;
      }
      else
      {
        Size = 0;
      }
    }
    RegCloseKey(hKey);
  }
  v13 = 0;
  if ( Size >= 0 )
  {
    LODWORD(ppsi) = 0;
    Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
             *((_QWORD *)this + 66),
             &ppsi);
    while ( Size >= 0 )
    {
      if ( v6 >= (unsigned int)ppsi )
        goto LABEL_19;
      v22 = 0LL;
      v14 = *((_QWORD *)this + 66);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
               v14,
               v6,
               (__int64 *)&v22);
      if ( Size >= 0 && v22 == a2 )
      {
        Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                 *((_QWORD *)this + 66),
                 v6,
                 0);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        if ( Size < 0 )
          return (unsigned int)Size;
        SystemSettings::Personalization::CSlideshowFolderHelper::_LogSourceDirectoryCollectionInformation(this);
        v13 = 1;
LABEL_19:
        v22 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        if ( (int)SystemSettings::Personalization::CSlideshowFolderHelper::_GetSlideshowLibrary(this, &v22) >= 0 )
        {
          pidl = 0LL;
          if ( (int)SystemSettings::Personalization::CSlideshowFolder::GetPIDL(
                      (SystemSettings::Personalization::CSlideshowFolder *)a2,
                      (struct _ITEMIDLIST **)&pidl) >= 0 )
          {
            ppsi = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsi);
            SHCreateShellItem(0LL, 0LL, pidl, &ppsi);
            ((void (__fastcall *)(struct IShellLibrary *, IShellItem *))v22->lpVtbl->RemoveFolder)(v22, ppsi);
            ((void (__fastcall *)(struct IShellLibrary *))v22->lpVtbl->Commit)(v22);
            ILFree((LPITEMIDLIST)pidl);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsi);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        if ( v13 )
        {
          (*(void (__fastcall **)(struct SystemSettings::Personalization::ISlideshowSingleton *))(*(_QWORD *)a3 + 96LL))(a3);
          v15 = *((_DWORD *)this + 130);
          if ( v15 == 5 || v15 == 6 )
          {
            v16 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v7);
            v17 = RegOpenKeyExW(HKEY_CURRENT_USER, v16, 0, 0x20006u, &hKey);
            Size = v17;
            if ( v17 > 0 )
              Size = (unsigned __int16)v17 | 0x80070000;
            if ( Size >= 0 )
            {
              v18 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 664);
              v19 = RegDeleteValueW(hKey, v18);
              Size = v19;
              if ( (v19 & 0xFFFFFFFD) != 0 )
              {
                if ( v19 > 0 )
                  Size = (unsigned __int16)v19 | 0x80070000;
              }
              else
              {
                Size = 0;
              }
              SystemSettings::Personalization::CSlideshowFolderHelper::SetErrorMessageCode(this, 1LL, a3);
              RegCloseKey(hKey);
            }
          }
        }
        else
        {
          return (unsigned int)-2147418113;
        }
        return (unsigned int)Size;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      ++v6;
    }
  }
  return (unsigned int)Size;
}
