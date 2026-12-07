/*
 * XREFs of ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z
 *     ?GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAI@Z
 *     ?GetFolders@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z
 *     ?GetFolders@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     ??0?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z
 *     ?_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z
 *     ?_CreateSlideshowFolderAndAddToCollection@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUINDEX_PIDL_PAIR@23@PEAVISlideshowSingleton@23@@Z
 *     ?_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 *     ?GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?GetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAUIShellItemArray@@@Z
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?InternalAddRef@?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders(
        volatile signed __int64 **this,
        struct SystemSettings::Personalization::ISlideshowSingleton *a2,
        __int64 *a3)
{
  unsigned int v5; // edi
  __int64 *v6; // r15
  void *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rbx
  int SlideshowFolderAndAddToCollection; // esi
  struct SystemSettings::Personalization::INDEX_PIDL_PAIR **v12; // r12
  const wchar_t *v13; // rcx
  HRESULT Slideshow; // eax
  unsigned __int32 v15; // ebx
  __int64 v16; // rdx
  struct IShellItemArray *v18; // rbx
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rdi
  int v20; // eax
  unsigned __int16 *v21; // rax
  LPITEMIDLIST v22; // rcx
  unsigned __int16 **v23; // r8
  SystemSettings::DataModel *v24; // rcx
  unsigned __int16 *v25; // rcx
  IUnknown *v26; // rbx
  ULONG (__cdecl *AddRef)(IUnknown *); // rdi
  int v28; // eax
  unsigned __int16 *v29; // rax
  LPVOID v30; // rcx
  unsigned __int16 **v31; // r8
  SystemSettings::DataModel *v32; // rcx
  unsigned __int16 *v33; // rcx
  const unsigned __int16 *v34; // r8
  const unsigned __int16 *v35; // rdx
  LSTATUS DWORD; // eax
  int v37; // eax
  bool v38; // zf
  unsigned int v39; // ebx
  unsigned __int64 v40; // rdi
  __int64 v41; // rax
  LPITEMIDLIST *v42; // rcx
  volatile signed __int64 *v43; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-51h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-49h] BYREF
  struct IShellItemArray *v47; // [rsp+48h] [rbp-41h] BYREF
  unsigned __int16 *v48; // [rsp+50h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-31h] BYREF
  struct SystemSettings::Personalization::INDEX_PIDL_PAIR **v50; // [rsp+60h] [rbp-29h] BYREF
  unsigned __int64 v51; // [rsp+68h] [rbp-21h]
  __int64 v52; // [rsp+70h] [rbp-19h]
  __int64 v53; // [rsp+78h] [rbp-11h]
  __int64 v54; // [rsp+80h] [rbp-9h]
  __int64 v55; // [rsp+88h] [rbp-1h]
  __int64 v56; // [rsp+90h] [rbp+7h]
  __int64 v57; // [rsp+98h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  void *v59; // [rsp+F0h] [rbp+67h] BYREF
  struct SystemSettings::Personalization::ISlideshowSingleton *v60; // [rsp+F8h] [rbp+6Fh]
  int v61; // [rsp+100h] [rbp+77h] BYREF
  int v62; // [rsp+108h] [rbp+7Fh] BYREF

  v60 = a2;
  v5 = 0;
  *a3 = 0LL;
  v6 = (__int64 *)(this + 66);
  if ( this[66] )
  {
    SlideshowFolderAndAddToCollection = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(this + 66);
    *v6 = 0LL;
    v7 = operator new(184LL, (const struct std::nothrow_t *)&std::nothrow);
    v59 = v7;
    v10 = 0LL;
    if ( v7 )
    {
      v10 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>(
              (__int64)v7,
              v8,
              v9);
      v59 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v59);
    if ( v10 )
    {
      *v6 = v10;
      SlideshowFolderAndAddToCollection = 0;
    }
    else
    {
      SlideshowFolderAndAddToCollection = -2147024882;
    }
    if ( SlideshowFolderAndAddToCollection < 0 )
    {
LABEL_72:
      v43 = (volatile signed __int64 *)*a3;
      *a3 = 0LL;
      if ( v43 )
      {
        Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Release(v43);
      }
      *a3 = 0LL;
      return (unsigned int)SlideshowFolderAndAddToCollection;
    }
  }
  if ( !*((_BYTE *)this + 524) )
  {
    v12 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    v53 = 0LL;
    LOBYTE(v59) = 0;
    v13 = (const wchar_t *)(this + 87);
    if ( (unsigned __int64)this[90] > 7 )
    {
      v13 = *(const wchar_t **)v13;
    }
    if ( wcscmp_0(v13, L"Microsoft\\Windows\\BackgroundSlideshow") )
    {
      goto LABEL_45;
    }
    v47 = 0LL;
    ppv = 0LL;
    Slideshow = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
    v15 = Slideshow;
    if ( Slideshow < 0 )
    {
      v16 = 388LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\slideshowcommon.cpp",
        (const char *)(unsigned int)Slideshow);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
      return v15;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
    Slideshow = SystemSettings::Personalization::DesktopWallpaperHelper::GetSlideshow(
                  (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                  &v47);
    v15 = Slideshow;
    if ( Slideshow < 0 )
    {
      v16 = 389LL;
      goto LABEL_20;
    }
    v61 = 0;
    Slideshow = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))v47->lpVtbl->GetCount)(v47, &v61);
    v15 = Slideshow;
    if ( Slideshow < 0 )
    {
      v16 = 392LL;
      goto LABEL_20;
    }
    v54 = 0LL;
    v55 = 0LL;
    v56 = 0LL;
    v57 = 0LL;
    if ( v61 )
    {
      punk = 0LL;
      v18 = v47;
      GetItemAt = v47->lpVtbl->GetItemAt;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      v20 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))GetItemAt)(v18, 0LL, &punk);
      v5 = 0;
      if ( v20 >= 0 )
      {
        v62 = 0;
        if ( ((int (__fastcall *)(IUnknown *, __int64, int *))punk->lpVtbl[2].QueryInterface)(punk, 0x20000000LL, &v62) >= 0
          && (v62 & 0x20000000) != 0 )
        {
          ppidl = 0LL;
          if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
          {
            v21 = (unsigned __int16 *)operator new(16LL, (const struct std::nothrow_t *)&std::nothrow);
            v48 = v21;
            v22 = ppidl;
            if ( v21 )
            {
              *(_DWORD *)v21 = 1;
              *((_QWORD *)v21 + 1) = v22;
              LOBYTE(v59) = 1;
              SystemSettings::Personalization::CSlideshowFolderHelper::AddFolder(
                (SystemSettings::Personalization::CSlideshowFolderHelper *)this,
                ppidl,
                (struct IShellLibrary *)v60,
                1,
                0);
              pv = 0LL;
              CoTaskMemFree(0LL);
              v24 = (SystemSettings::DataModel *)(this + 79);
              if ( (unsigned __int64)this[82] > 7 )
              {
                v24 = *(SystemSettings::DataModel **)v24;
              }
              if ( SystemSettings::DataModel::GetCurrentProcessDefaultSettingsIdentifier(v24, (char **)&pv, v23) >= 0 )
              {
                SetLastVisitedFolder(v25, (const unsigned __int16 *)pv, punk);
              }
              CoTaskMemFree(pv);
            }
            else
            {
              ILFree(ppidl);
            }
          }
        }
        else
        {
          ppidl = 0LL;
          v26 = punk;
          AddRef = punk->lpVtbl[1].AddRef;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppidl);
          v28 = ((__int64 (__fastcall *)(IUnknown *, LPITEMIDLIST *))AddRef)(v26, &ppidl);
          v5 = 0;
          if ( v28 >= 0 )
          {
            pv = 0LL;
            if ( SHGetIDListFromObject((IUnknown *)ppidl, (LPITEMIDLIST *)&pv) >= 0 )
            {
              v29 = (unsigned __int16 *)operator new(16LL, (const struct std::nothrow_t *)&std::nothrow);
              v48 = v29;
              v30 = pv;
              if ( v29 )
              {
                *(_DWORD *)v29 = 1;
                *((_QWORD *)v29 + 1) = v30;
                LOBYTE(v59) = 1;
                SystemSettings::Personalization::CSlideshowFolderHelper::AddFolder(
                  (SystemSettings::Personalization::CSlideshowFolderHelper *)this,
                  (LPCITEMIDLIST)pv,
                  (struct IShellLibrary *)v60,
                  1,
                  1);
                v48 = 0LL;
                CoTaskMemFree(0LL);
                v32 = (SystemSettings::DataModel *)(this + 79);
                if ( (unsigned __int64)this[82] > 7 )
                {
                  v32 = *(SystemSettings::DataModel **)v32;
                }
                if ( SystemSettings::DataModel::GetCurrentProcessDefaultSettingsIdentifier(v32, (char **)&v48, v31) >= 0 )
                {
                  SetLastVisitedFolder(v33, v48, (IUnknown *)ppidl);
                }
                CoTaskMemFree(v48);
              }
              else
              {
                ILFree((LPITEMIDLIST)pv);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppidl);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
    if ( !(_BYTE)v59 )
    {
LABEL_45:
      LODWORD(v59) = 0;
      v34 = (const unsigned __int16 *)(this + 71);
      if ( (unsigned __int64)this[74] > 7 )
      {
        v34 = *(const unsigned __int16 **)v34;
      }
      v35 = (const unsigned __int16 *)(this + 67);
      if ( (unsigned __int64)this[70] > 7 )
      {
        v35 = *(const unsigned __int16 **)v35;
      }
      DWORD = SHRegGetDWORD(HKEY_CURRENT_USER, v35, v34, (unsigned int *)&v59);
      SlideshowFolderAndAddToCollection = DWORD;
      if ( DWORD >= 0 )
      {
        v37 = SystemSettings::Personalization::CSlideshowFolderHelper::_LoadSourceDirectoriesFromRegistry(
                (__int64)this,
                &v50);
LABEL_55:
        v12 = v50;
        SlideshowFolderAndAddToCollection = v37;
        goto LABEL_56;
      }
      v38 = (DWORD & 0x1FFF0000) == 458752;
      DWORD = (unsigned __int16)DWORD;
      if ( !v38 )
      {
        DWORD = SlideshowFolderAndAddToCollection;
      }
      if ( DWORD == 2 )
      {
        v37 = SystemSettings::Personalization::CSlideshowFolderHelper::_CreateAndSaveDefaultSourceDirectoryPIDLs(
                (SystemSettings::Personalization::CSlideshowFolderHelper *)this,
                &v50);
        goto LABEL_55;
      }
    }
LABEL_56:
    if ( SlideshowFolderAndAddToCollection >= 0 )
    {
      while ( v5 < v51 )
      {
        SlideshowFolderAndAddToCollection = SystemSettings::Personalization::CSlideshowFolderHelper::_CreateSlideshowFolderAndAddToCollection(
                                              (SystemSettings::Personalization::CSlideshowFolderHelper *)this,
                                              v12[v5],
                                              v60);
        v12[v5++] = 0LL;
        if ( SlideshowFolderAndAddToCollection < 0 )
        {
          goto LABEL_61;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::InternalAddRef(v6);
      *a3 = *v6;
      SlideshowFolderAndAddToCollection = 0;
    }
LABEL_61:
    v39 = 0;
    v40 = v51;
    if ( v51 )
    {
      v41 = 0LL;
      do
      {
        v42 = (LPITEMIDLIST *)v12[v41];
        if ( v42 )
        {
          SystemSettings::Personalization::INDEX_PIDL_PAIR::`scalar deleting destructor'(v42);
        }
        v41 = ++v39;
      }
      while ( v39 < v40 );
    }
    if ( SlideshowFolderAndAddToCollection < 0 )
    {
      Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*v6);
    }
    else
    {
      *((_BYTE *)this + 524) = 1;
    }
    if ( v12 )
    {
      CoTaskMemFree(v12);
    }
    if ( SlideshowFolderAndAddToCollection >= 0 )
    {
      return (unsigned int)SlideshowFolderAndAddToCollection;
    }
    goto LABEL_72;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::InternalAddRef(v6);
  *a3 = *v6;
  return 0;
}
