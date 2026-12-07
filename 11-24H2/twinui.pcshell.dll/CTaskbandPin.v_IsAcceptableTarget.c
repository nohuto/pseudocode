/*
 * XREFs of ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEFBU_ITEMIDLIST@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ??1?$out_param_t@V?$unique_ptr@$$CFAU_ITEMIDLIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEFBU_ITEMIDLIST@@KPEAPEAUIShellItem@@PEAPEAG3@Z
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEFBU_ITEMIDLIST@@KPEAPEAUIShellItem@@PEAPEAG@Z
 *     ?GetAppPathFromShortcut@CPinnedList@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z
 *     ?reset@?$unique_ptr@U_ITEMIDLIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST@@@Z
 *     ?SHGetNameAndFlagsW@@YAJPEFBU_ITEMIDLIST@@KPEAGIPEAK@Z
 *     ?swap@?$unique_ptr@U_ITEMIDLIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXAEAV12@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CTaskbandPin::v_IsAcceptableTarget(
        CTaskbandPin *a1,
        const ITEMIDLIST *a2,
        struct IShellLinkW *a3,
        __int64 a4,
        struct IShellItem **a5,
        unsigned __int16 **a6,
        unsigned __int16 **a7,
        void **a8)
{
  char v8; // bl
  unsigned int v11; // r14d
  unsigned int v12; // eax
  CPinnedList *v13; // rcx
  int Instance; // r15d
  struct IShellItem2 *v15; // rbx
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rsi
  CTaskbandPin *v17; // rcx
  struct IShellItem **v18; // r8
  struct IShellItemVtbl *v19; // rcx
  const ITEMIDLIST *v20; // rsi
  void *v21; // rbx
  int (__fastcall *v22)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **); // rdi
  struct IShellLinkW v23; // rax
  HRESULT v24; // ebx
  struct IShellItem2 *v25; // rcx
  CPinnedList *v26; // rcx
  char v27; // bl
  unsigned __int16 *v28; // rcx
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rax
  int v30; // eax
  int v31; // eax
  __int64 v32; // r9
  const ITEMIDLIST *v33; // rbx
  void **v34; // rdi
  int v35; // eax
  CPinnedList *v36; // rcx
  CTaskbandPin *v37; // rcx
  LPITEMIDLIST v38; // rcx
  LPITEMIDLIST v39; // rax
  struct IShellItem *v40; // rax
  char v42; // [rsp+40h] [rbp-C0h]
  char v43; // [rsp+41h] [rbp-BFh]
  unsigned int v44; // [rsp+44h] [rbp-BCh] BYREF
  int v45; // [rsp+48h] [rbp-B8h]
  int v46; // [rsp+4Ch] [rbp-B4h]
  int v47; // [rsp+50h] [rbp-B0h]
  CTaskbandPin *v48; // [rsp+58h] [rbp-A8h]
  const ITEMIDLIST *v49; // [rsp+60h] [rbp-A0h]
  void **v50; // [rsp+68h] [rbp-98h]
  unsigned __int16 **v51; // [rsp+70h] [rbp-90h]
  void *v52; // [rsp+78h] [rbp-88h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+80h] [rbp-80h] BYREF
  void *ppv; // [rsp+88h] [rbp-78h] BYREF
  struct IShellItem v55; // [rsp+90h] [rbp-70h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-58h]
  struct IShellLinkW *v58; // [rsp+B0h] [rbp-50h] BYREF
  struct IShellItem2 *v59; // [rsp+B8h] [rbp-48h] BYREF
  LPCITEMIDLIST pidl; // [rsp+C0h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+C8h] [rbp-38h] BYREF
  void *v62[2]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v63[264]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v64[264]; // [rsp+2F0h] [rbp+1F0h] BYREF
  char pszStr1[528]; // [rsp+500h] [rbp+400h] BYREF

  v8 = a4;
  v45 = a4;
  v49 = a2;
  v48 = a1;
  v51 = a7;
  v50 = a8;
  v11 = 0;
  if ( a8 )
  {
    *a8 = 0LL;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  if ( a5 )
  {
    *a5 = 0LL;
  }
  *a7 = 0LL;
  v46 = a4 & 4;
  v12 = 0x40000000;
  if ( (a4 & 4) != 0 )
  {
    v12 = 1614807040;
  }
  v44 = v12;
  if ( (int)SHGetNameAndFlagsW(a2, 0xC000u, v64, a4, &v44) >= 0 )
  {
    v47 = v8 & 2;
    if ( (v8 & 2) == 0
      || (v8 & 4) != 0
      || (unsigned int)CPinnedList::_IsLocalHardDisk(v13, v64)
      || (v44 & 0x40000000) == 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&ppv);
      Instance = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( Instance < 0 )
      {
        goto LABEL_118;
      }
      v59 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppv,
                  (__int64 *)&v59) < 0 )
      {
        goto LABEL_24;
      }
      ppidl[0] = 0LL;
      ppidl[1] = 0LL;
      v57 = 0LL;
      v15 = v59;
      GetString = v59->lpVtbl->GetString;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppidl);
      ppidl[1] = (LPITEMIDLIST)-1LL;
      v57 = -1LL;
      if ( ((int (__fastcall *)(struct IShellItem2 *, __int128 *, LPITEMIDLIST *))GetString)(
             v15,
             &PKEY_AppUserModel_ParentID,
             ppidl) >= 0
        && ppidl[0]
        && ppidl[0]->mkid.cb )
      {
        Instance = -2147467259;
      }
      if ( (v45 & 0x10) == 0 && !CTaskbandPin::IsPinnable(v17, v59) )
      {
        Instance = -2147467259;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppidl);
      if ( Instance >= 0 )
      {
LABEL_24:
        v55.lpVtbl = 0LL;
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v55);
        if ( (int)TaskbarPinHelper::GetTaskbarPinnableItem((TaskbarPinHelper *)ppv, &v55, v18) >= 0 )
        {
          v19 = (struct IShellItemVtbl *)ppv;
          ppv = v55.lpVtbl;
          v55.lpVtbl = v19;
        }
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v55);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
      if ( Instance < 0 )
      {
        goto LABEL_118;
      }
      v55.lpVtbl = 0LL;
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v55);
      Instance = CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   3u,
                   &GUID_de25675a_72de_44b4_9373_05170450c140,
                   (LPVOID *)&v55.lpVtbl);
      if ( Instance < 0 )
      {
LABEL_117:
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v55);
LABEL_118:
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&ppv);
        return Instance >= 0;
      }
      v43 = 0;
      v42 = 0;
      memset_0(v63, 0, 0x208uLL);
      v58 = a3;
      if ( a3 )
      {
        ((void (__fastcall *)(struct IShellLinkW *))a3->lpVtbl->AddRef)(a3);
        a3 = v58;
      }
      v20 = 0LL;
      v62[0] = 0LL;
      if ( !a3 )
      {
        v21 = ppv;
        v22 = *(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))(*(_QWORD *)ppv + 24LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
        if ( v22(v21, 0LL, &BHID_SFUIObject, &GUID_000214f9_0000_0000_c000_000000000046, &v58) < 0 )
        {
          goto LABEL_56;
        }
        a3 = v58;
      }
      pidl = 0LL;
      v23.lpVtbl = a3->lpVtbl;
      ppidl[0] = (LPITEMIDLIST)&pidl;
      ppidl[1] = 0LL;
      LOBYTE(v57) = 1;
      Instance = ((__int64 (__fastcall *)(struct IShellLinkW *, LPITEMIDLIST *))v23.lpVtbl->GetIDList)(a3, &ppidl[1]);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST __unaligned,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST __unaligned,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)ppidl);
      if ( Instance >= 0 )
      {
        v52 = 0LL;
        ppidlLast = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
        if ( SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, &v52, &ppidlLast) >= 0 )
        {
          pidl1 = 0LL;
          ppidl[0] = (LPITEMIDLIST)&pidl1;
          ppidl[1] = 0LL;
          LOBYTE(v57) = 1;
          v24 = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, &ppidl[1]);
          wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST __unaligned,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST __unaligned,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)ppidl);
          if ( v24 >= 0 && ILIsParent(pidl1, pidl, 1) )
          {
            v59 = 0LL;
            Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v59);
            if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v59) >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
              v25 = (struct IShellItem2 *)ppv;
              ppv = v59;
              v59 = v25;
            }
            Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v59);
          }
          wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&pidl1,
            0LL);
        }
        if ( v58 )
        {
          v43 = 1;
          if ( (int)CPinnedList::GetAppPathFromShortcut(v58, (struct IShellItem *)ppv, 0x8000u, (char *)v63) >= 0 )
          {
            if ( v47 )
            {
              if ( v63[0] != 58 || v63[1] != 58 || v63[2] != 123 || (v27 = 1, !v63[3]) )
              {
                v27 = 0;
              }
              v42 = v27;
              if ( v46 || (unsigned int)CPinnedList::_IsLocalHardDisk(v26, v63) || v27 )
              {
                wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::swap(
                  (__int64 *)v62,
                  (__int64 *)&pidl);
                v20 = (const ITEMIDLIST *)v62[0];
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
      }
      wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&pidl,
        0LL);
LABEL_56:
      if ( Instance < 0 )
      {
LABEL_116:
        wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          v62,
          0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
        goto LABEL_117;
      }
      if ( !v43 || (int)CPinnedList::GetAppPathFromShortcut(v58, (struct IShellItem *)ppv, 0x4000u, pszStr1) >= 0 )
      {
        *(_OWORD *)ppidl = *(_OWORD *)L"search-ms:";
        LODWORD(v57) = *(_DWORD *)L"s:";
        WORD2(v57) = aSearchMs[10];
        v28 = v64;
        if ( v43 )
        {
          v28 = (unsigned __int16 *)pszStr1;
        }
        if ( !StrCmpNICW(v28, (LPCWSTR)ppidl, 10) )
        {
LABEL_62:
          Instance = -2147467259;
          goto LABEL_116;
        }
      }
      QueryInterface = v55.lpVtbl->QueryInterface;
      if ( v58 )
      {
        v30 = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, struct IShellLinkW *, void *))QueryInterface + 11))(
                v55.lpVtbl,
                v58,
                ppv);
      }
      else
      {
        v30 = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, void *))QueryInterface + 10))(v55.lpVtbl, ppv);
      }
      Instance = v30;
      if ( v46 )
      {
        v31 = v45 & 8;
      }
      else
      {
        v31 = v45 & 8;
        if ( (v45 & 8) == 0 )
        {
          goto LABEL_116;
        }
      }
      if ( Instance < 0 )
      {
        if ( v31 )
        {
          goto LABEL_116;
        }
        if ( !(unsigned int)SHWindowsPolicy((__int64)&POLID_NoPinningToDestinations) )
        {
          v33 = v49;
          if ( v20 )
          {
            v33 = v20;
          }
          if ( !v43 || v63[0] )
          {
            v34 = v50;
            if ( v50 )
            {
              if ( (v44 & 0x20000000) == 0 || (v44 & 0x400000) != 0 )
              {
                v35 = CTaskbandPin::_ProcessDestinationFile(
                        v48,
                        (struct IApplicationResolver *)v55.lpVtbl,
                        v33,
                        v44,
                        a5,
                        a6,
                        v51);
              }
              else
              {
                v35 = CTaskbandPin::_ProcessDestinationFolder(
                        v48,
                        (struct IApplicationResolver *)v55.lpVtbl,
                        v33,
                        v32,
                        (IUnknown **)a5,
                        a6);
              }
              Instance = v35;
              if ( v35 >= 0 )
              {
                Instance = SHCreateItemFromIDList(v33, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v34);
              }
            }
            else
            {
              Instance = -2147418113;
            }
          }
          goto LABEL_116;
        }
LABEL_86:
        Instance = -2147024891;
        goto LABEL_116;
      }
      if ( (unsigned int)SHWindowsPolicy((__int64)&POLID_NoPinningToTaskbar) )
      {
        goto LABEL_86;
      }
      if ( v43 )
      {
        if ( !a5 && !a6 )
        {
          goto LABEL_116;
        }
        if ( ((v44 & 0x40000000) == 0 || (unsigned int)CPinnedList::_IsLocalHardDisk(v36, v64))
          && ((unsigned int)CPinnedList::_IsLocalHardDisk(v36, v63) || v42) )
        {
          Instance = 0;
          if ( !a5
            || (Instance = (**(__int64 (__fastcall ***)(void *, GUID *, struct IShellItem **))ppv)(
                             ppv,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             a5),
                Instance >= 0) )
          {
            if ( a6 )
            {
              Instance = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, struct IShellLinkW *, void *, unsigned __int16 **))v55.lpVtbl->QueryInterface
                          + 4))(
                           v55.lpVtbl,
                           v58,
                           ppv,
                           a6);
              if ( Instance < 0 )
              {
                if ( a5 )
                {
                  SafeRelease<IShellItemArray>((__int64 *)a5);
                }
              }
            }
          }
          goto LABEL_116;
        }
        goto LABEL_62;
      }
      ppidl[0] = 0LL;
      ppidl[1] = 0LL;
      v57 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppidl);
      ppidl[1] = (LPITEMIDLIST)-1LL;
      v57 = -1LL;
      ppidl[0] = 0LL;
      v52 = 0LL;
      Instance = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(
                   ppv,
                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                   &v52);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, LPITEMIDLIST *))(*(_QWORD *)v52 + 136LL))(
                     v52,
                     &PKEY_AppUserModel_ID,
                     ppidl);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v52 + 16LL))(v52);
      }
      if ( Instance < 0 )
      {
        Instance = CTaskbandPin::_GetApplication(
                     v37,
                     (struct IApplicationResolver *)v55.lpVtbl,
                     (char *)v64,
                     a5,
                     a6,
                     0LL);
        if ( Instance >= 0 )
        {
LABEL_113:
          if ( a5 )
          {
            v40 = (struct IShellItem *)ppv;
            ppv = 0LL;
            *a5 = v40;
          }
        }
      }
      else
      {
        if ( CompareStringOrdinal(&ppidl[0]->mkid.cb, -1, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI", -1, 1) == 2 )
        {
          goto LABEL_104;
        }
        v38 = (LPITEMIDLIST)&pvData;
        if ( ppidl[0] )
        {
          v38 = ppidl[0];
        }
        if ( CompareStringOrdinal(&v38->mkid.cb, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2
          && (unsigned int)SHWindowsPolicy((__int64)&POLID_NoPinningStoreToTaskbar) )
        {
LABEL_104:
          Instance = -2147467259;
        }
        else
        {
          if ( !a6 )
          {
            goto LABEL_113;
          }
          Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&ppv);
          Instance = SHCreateItemInKnownFolder(
                       &FOLDERID_AppsFolder,
                       0x4000u,
                       &ppidl[0]->mkid.cb,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &ppv);
          if ( Instance >= 0 )
          {
            v39 = ppidl[0];
            ppidl[0] = 0LL;
            v57 = 0LL;
            ppidl[1] = 0LL;
            *a6 = &v39->mkid.cb;
            goto LABEL_113;
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppidl);
      goto LABEL_116;
    }
  }
  return v11;
}
