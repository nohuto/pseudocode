/*
 * XREFs of ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z
 * Callers:
 *     ?_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@3PEAPEAGPEAH@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG@Z
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z
 *     ?IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     ?swap@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXAEAV12@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall CTaskbandPin::v_IsAcceptableTarget(
        CTaskbandPin *a1,
        const ITEMIDLIST *a2,
        struct IShellLinkW *a3,
        int a4,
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
  void *v15; // rbx
  int (__fastcall *v16)(void *, GUID *, struct IShellLinkW **); // rsi
  struct IShellLinkW *v17; // rbx
  HRESULT (__stdcall *SetIconLocation)(IShellLinkW *, LPCWSTR, int); // rsi
  CTaskbandPin *v19; // rcx
  struct IShellItem **v20; // r8
  struct IShellItemVtbl *v21; // rcx
  ITEMIDLIST *v22; // rsi
  void *v23; // rbx
  int (__fastcall *v24)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **); // rdi
  struct IShellLinkW v25; // rax
  HRESULT v26; // ebx
  void *v27; // rcx
  CPinnedList *v28; // rcx
  char v29; // bl
  void *v30; // rcx
  ITEMIDLIST *v31; // rcx
  unsigned __int16 *v32; // rcx
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rax
  int v34; // eax
  int v35; // eax
  __int64 v36; // r9
  const ITEMIDLIST *v37; // rbx
  void **v38; // rdi
  int v39; // eax
  CPinnedList *v40; // rcx
  CTaskbandPin *v41; // rcx
  LPITEMIDLIST v42; // rcx
  LPITEMIDLIST v43; // rax
  struct IShellItem *v44; // rax
  struct IShellLinkW *v45; // rcx
  struct IShellItemVtbl *lpVtbl; // rcx
  BOOL v47; // r15d
  void *v48; // rcx
  char v50; // [rsp+40h] [rbp-C0h]
  char v51; // [rsp+41h] [rbp-BFh]
  unsigned int v52; // [rsp+44h] [rbp-BCh] BYREF
  int v53; // [rsp+48h] [rbp-B8h]
  int v54; // [rsp+4Ch] [rbp-B4h]
  int v55; // [rsp+50h] [rbp-B0h]
  CTaskbandPin *v56; // [rsp+58h] [rbp-A8h]
  const ITEMIDLIST *v57; // [rsp+60h] [rbp-A0h]
  void **v58; // [rsp+68h] [rbp-98h]
  unsigned __int16 **v59; // [rsp+70h] [rbp-90h]
  LPCITEMIDLIST ppidlLast; // [rsp+78h] [rbp-88h] BYREF
  void *ppv; // [rsp+80h] [rbp-80h] BYREF
  struct IShellLinkW *v62; // [rsp+88h] [rbp-78h] BYREF
  struct IShellItem v63; // [rsp+90h] [rbp-70h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v65; // [rsp+A8h] [rbp-58h]
  LPCITEMIDLIST pidl; // [rsp+B0h] [rbp-50h] BYREF
  void *v67; // [rsp+B8h] [rbp-48h] BYREF
  void *v68; // [rsp+C0h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+C8h] [rbp-38h] BYREF
  ITEMIDLIST *v70; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v71[264]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v72[264]; // [rsp+2F0h] [rbp+1F0h] BYREF
  char pszStr1[528]; // [rsp+500h] [rbp+400h] BYREF

  v8 = a4;
  v53 = a4;
  v57 = a2;
  v56 = a1;
  v59 = a7;
  v58 = a8;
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
  v54 = a4 & 4;
  v12 = 0x40000000;
  if ( (a4 & 4) != 0 )
  {
    v12 = 1614807040;
  }
  v52 = v12;
  if ( (int)SHGetNameAndFlagsW(a2, 0xC000u, v72, 0x104u, &v52) >= 0 )
  {
    v55 = v8 & 2;
    if ( (v8 & 2) == 0
      || (v8 & 4) != 0
      || (unsigned int)CPinnedList::_IsLocalHardDisk(v13, v72)
      || (v52 & 0x40000000) == 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Instance = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( Instance < 0 )
      {
        goto LABEL_124;
      }
      v62 = 0LL;
      v15 = ppv;
      v16 = **(int (__fastcall ***)(void *, GUID *, struct IShellLinkW **))ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
      if ( v16(v15, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v62) < 0 )
      {
        goto LABEL_24;
      }
      ppidl[0] = 0LL;
      ppidl[1] = 0LL;
      v65 = 0LL;
      v17 = v62;
      SetIconLocation = v62->lpVtbl->SetIconLocation;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)ppidl);
      ppidl[1] = (LPITEMIDLIST)-1LL;
      v65 = -1LL;
      if ( ((int (__fastcall *)(struct IShellLinkW *, void *, LPITEMIDLIST *))SetIconLocation)(
             v17,
             &PKEY_AppUserModel_ParentID,
             ppidl) >= 0
        && ppidl[0]
        && ppidl[0]->mkid.cb )
      {
        Instance = -2147467259;
      }
      if ( (v53 & 0x10) == 0 && !CTaskbandPin::IsPinnable(v19, (struct IShellItem2 *)v62) )
      {
        Instance = -2147467259;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)ppidl);
      if ( Instance >= 0 )
      {
LABEL_24:
        v63.lpVtbl = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
        if ( (int)TaskbarPinHelper::GetTaskbarPinnableItem(
                    (__int64 (__fastcall ***)(TaskbarPinHelper *, GUID *, __int64 *))ppv,
                    &v63,
                    v20) >= 0 )
        {
          v21 = (struct IShellItemVtbl *)ppv;
          ppv = v63.lpVtbl;
          v63.lpVtbl = v21;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
      if ( Instance < 0 )
      {
        goto LABEL_124;
      }
      v63.lpVtbl = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
      Instance = CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   3u,
                   &GUID_de25675a_72de_44b4_9373_05170450c140,
                   (LPVOID *)&v63.lpVtbl);
      if ( Instance < 0 )
      {
LABEL_122:
        lpVtbl = v63.lpVtbl;
        if ( v63.lpVtbl )
        {
          v63.lpVtbl = 0LL;
          (*((void (__fastcall **)(struct IShellItemVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
        }
LABEL_124:
        v47 = Instance >= 0;
        v48 = ppv;
        if ( ppv )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v48 + 16LL))(v48);
        }
        return v47;
      }
      v51 = 0;
      v50 = 0;
      memset_0(v71, 0, 0x208uLL);
      v62 = a3;
      if ( a3 )
      {
        ((void (__fastcall *)(struct IShellLinkW *))a3->lpVtbl->AddRef)(a3);
        a3 = v62;
      }
      v22 = 0LL;
      v70 = 0LL;
      if ( !a3 )
      {
        v23 = ppv;
        v24 = *(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))(*(_QWORD *)ppv + 24LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
        if ( v24(v23, 0LL, &BHID_SFUIObject, &GUID_000214f9_0000_0000_c000_000000000046, &v62) < 0 )
        {
          goto LABEL_60;
        }
        a3 = v62;
      }
      pidl = 0LL;
      v25.lpVtbl = a3->lpVtbl;
      ppidl[0] = (LPITEMIDLIST)&pidl;
      ppidl[1] = 0LL;
      LOBYTE(v65) = 1;
      Instance = ((__int64 (__fastcall *)(struct IShellLinkW *, LPITEMIDLIST *))v25.lpVtbl->GetIDList)(a3, &ppidl[1]);
      if ( (_BYTE)v65 )
      {
        wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)ppidl[0],
          ppidl[1]);
      }
      if ( Instance >= 0 )
      {
        v68 = 0LL;
        ppidlLast = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
        if ( SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, &v68, &ppidlLast) >= 0 )
        {
          pidl1 = 0LL;
          ppidl[0] = (LPITEMIDLIST)&pidl1;
          ppidl[1] = 0LL;
          LOBYTE(v65) = 1;
          v26 = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, &ppidl[1]);
          wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)ppidl);
          if ( v26 >= 0 && ILIsParent(pidl1, pidl, 1) )
          {
            v67 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
            if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v67) >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
              v27 = ppv;
              ppv = v67;
              v67 = v27;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
          }
          wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&pidl1,
            0LL);
        }
        if ( v62 )
        {
          v51 = 1;
          if ( (int)GetAppPathFromShortcut(v62, (struct IShellItem *)ppv, 0x8000u, (char *)v71, 260) >= 0 )
          {
            if ( v55 )
            {
              if ( v71[0] != 58 || v71[1] != 58 || v71[2] != 123 || (v29 = 1, !v71[3]) )
              {
                v29 = 0;
              }
              v50 = v29;
              if ( v54 || (unsigned int)CPinnedList::_IsLocalHardDisk(v28, v71) || v29 )
              {
                wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::swap(
                  (__int64 *)&v70,
                  (__int64 *)&pidl);
                v22 = v70;
              }
            }
          }
        }
        v30 = v68;
        if ( v68 )
        {
          v68 = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v30 + 16LL))(v30);
        }
      }
      v31 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      if ( v31 )
      {
        CoTaskMemFree(v31);
      }
LABEL_60:
      if ( Instance < 0 )
      {
LABEL_118:
        if ( v22 )
        {
          CoTaskMemFree(v22);
        }
        v45 = v62;
        if ( v62 )
        {
          v62 = 0LL;
          ((void (__fastcall *)(struct IShellLinkW *))v45->lpVtbl->Release)(v45);
        }
        goto LABEL_122;
      }
      if ( !v51 || (int)GetAppPathFromShortcut(v62, (struct IShellItem *)ppv, 0x4000u, pszStr1, 260) >= 0 )
      {
        *(_OWORD *)ppidl = *(_OWORD *)L"search-ms:";
        LODWORD(v65) = *(_DWORD *)L"s:";
        WORD2(v65) = aSearchMs[10];
        v32 = v72;
        if ( v51 )
        {
          v32 = (unsigned __int16 *)pszStr1;
        }
        if ( !StrCmpNICW(v32, (LPCWSTR)ppidl, 10) )
        {
LABEL_66:
          Instance = -2147467259;
          goto LABEL_118;
        }
      }
      QueryInterface = v63.lpVtbl->QueryInterface;
      if ( v62 )
      {
        v34 = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, struct IShellLinkW *, void *))QueryInterface + 11))(
                v63.lpVtbl,
                v62,
                ppv);
      }
      else
      {
        v34 = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, void *))QueryInterface + 10))(v63.lpVtbl, ppv);
      }
      Instance = v34;
      if ( v54 )
      {
        v35 = v53 & 8;
      }
      else
      {
        v35 = v53 & 8;
        if ( (v53 & 8) == 0 )
        {
          goto LABEL_118;
        }
      }
      if ( Instance < 0 )
      {
        if ( v35 )
        {
          goto LABEL_118;
        }
        if ( !(unsigned int)SHWindowsPolicy((__int64)&POLID_NoPinningToDestinations) )
        {
          v37 = v57;
          if ( v22 )
          {
            v37 = v22;
          }
          if ( !v51 || v71[0] )
          {
            v38 = v58;
            if ( v58 )
            {
              if ( (v52 & 0x20000000) == 0 || (v52 & 0x400000) != 0 )
              {
                v39 = CTaskbandPin::_ProcessDestinationFile(
                        v56,
                        (struct IApplicationResolver *)v63.lpVtbl,
                        v37,
                        v52,
                        a5,
                        a6,
                        v59);
              }
              else
              {
                v39 = CTaskbandPin::_ProcessDestinationFolder(
                        v56,
                        (struct IApplicationResolver *)v63.lpVtbl,
                        v37,
                        v36,
                        (IUnknown **)a5,
                        a6);
              }
              Instance = v39;
              if ( v39 >= 0 )
              {
                Instance = SHCreateItemFromIDList(v37, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v38);
              }
            }
            else
            {
              Instance = -2147418113;
            }
          }
          goto LABEL_118;
        }
LABEL_90:
        Instance = -2147024891;
        goto LABEL_118;
      }
      if ( (unsigned int)SHWindowsPolicy((__int64)&POLID_NoPinningToTaskbar) )
      {
        goto LABEL_90;
      }
      if ( v51 )
      {
        if ( !a5 && !a6 )
        {
          goto LABEL_118;
        }
        if ( ((v52 & 0x40000000) == 0 || (unsigned int)CPinnedList::_IsLocalHardDisk(v40, v72))
          && ((unsigned int)CPinnedList::_IsLocalHardDisk(v40, v71) || v50) )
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
              Instance = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, struct IShellLinkW *, void *, unsigned __int16 **))v63.lpVtbl->QueryInterface
                          + 4))(
                           v63.lpVtbl,
                           v62,
                           ppv,
                           a6);
              if ( Instance < 0 )
              {
                if ( a5 )
                {
                  SafeRelease<IViewSettings>((__int64 *)a5);
                }
              }
            }
          }
          goto LABEL_118;
        }
        goto LABEL_66;
      }
      ppidl[0] = 0LL;
      ppidl[1] = 0LL;
      v65 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)ppidl);
      ppidl[1] = (LPITEMIDLIST)-1LL;
      v65 = -1LL;
      Instance = IShellItem_GetString((struct IShellItem *)ppv, &PKEY_AppUserModel_ID, (unsigned __int16 **)ppidl);
      if ( Instance < 0 )
      {
        Instance = CTaskbandPin::_GetApplication(
                     v41,
                     (struct IApplicationResolver *)v63.lpVtbl,
                     (char *)v72,
                     a5,
                     a6,
                     0LL);
        if ( Instance >= 0 )
        {
LABEL_115:
          if ( a5 )
          {
            v44 = (struct IShellItem *)ppv;
            ppv = 0LL;
            *a5 = v44;
          }
        }
      }
      else
      {
        if ( CompareStringOrdinal(&ppidl[0]->mkid.cb, -1, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI", -1, 1) == 2 )
        {
          goto LABEL_106;
        }
        v42 = (LPITEMIDLIST)&pszStart;
        if ( ppidl[0] )
        {
          v42 = ppidl[0];
        }
        if ( CompareStringOrdinal(&v42->mkid.cb, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2
          && (unsigned int)SHWindowsPolicy((__int64)&POLID_NoPinningStoreToTaskbar) )
        {
LABEL_106:
          Instance = -2147467259;
        }
        else
        {
          if ( !a6 )
          {
            goto LABEL_115;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          Instance = SHCreateItemInKnownFolder(
                       &FOLDERID_AppsFolder,
                       0x4000u,
                       &ppidl[0]->mkid.cb,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &ppv);
          if ( Instance >= 0 )
          {
            v43 = ppidl[0];
            ppidl[0] = 0LL;
            v65 = 0LL;
            ppidl[1] = 0LL;
            *a6 = &v43->mkid.cb;
            goto LABEL_115;
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)ppidl);
      goto LABEL_118;
    }
  }
  return v11;
}
