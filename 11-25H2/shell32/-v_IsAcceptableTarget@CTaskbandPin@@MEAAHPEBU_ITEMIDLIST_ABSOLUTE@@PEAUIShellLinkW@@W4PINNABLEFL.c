/*
 * XREFs of ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1800C1120
 * Callers:
 *     ?_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@3PEAPEAGPEAH@Z @ 0x1800C08D0 (-_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180023238 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?swap@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXAEAV12@@Z @ 0x18002D830 (-swap@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180093A44 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1800C1AC8 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x1800C1E68 (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180134140 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z @ 0x180198214 (-IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z.c)
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x1801A5214 (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 *     ?IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1801BFDC0 (-IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x18040F328 (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x18040F54C (-_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG@Z @ 0x18040F890 (-_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  HRESULT Instance; // r15d
  void *v15; // rbx
  int (__fastcall *v16)(void *, GUID *, struct IShellLinkW **); // rsi
  struct IShellLinkW *v17; // rbx
  HRESULT (__stdcall *SetIconLocation)(IShellLinkW *, LPCWSTR, int); // rsi
  CTaskbandPin *v19; // rcx
  struct IShellItem **v20; // r8
  struct IShellItemVtbl *v21; // rcx
  void *v22; // rsi
  void *v23; // rbx
  int (__fastcall *v24)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **); // rdi
  struct IShellLinkW v25; // rax
  HRESULT v26; // ebx
  void *v27; // rcx
  CPinnedList *v28; // rcx
  __int64 v29; // r8
  char v30; // bl
  void *v31; // rcx
  ITEMIDLIST *v32; // rcx
  unsigned __int16 *v33; // rcx
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rax
  HRESULT v35; // eax
  int v36; // eax
  unsigned int v37; // r9d
  const struct _ITEMIDLIST_ABSOLUTE *v38; // rbx
  void **v39; // rdi
  int v40; // eax
  CPinnedList *v41; // rcx
  CTaskbandPin *v42; // rcx
  LPITEMIDLIST v43; // rcx
  LPITEMIDLIST v44; // rax
  struct IShellItem *v45; // rax
  struct IShellLinkW *v46; // rcx
  struct IShellItemVtbl *lpVtbl; // rcx
  BOOL v48; // r15d
  void *v49; // rcx
  char v51; // [rsp+40h] [rbp-C0h]
  char v52; // [rsp+41h] [rbp-BFh]
  unsigned int v53; // [rsp+44h] [rbp-BCh] BYREF
  int v54; // [rsp+48h] [rbp-B8h]
  int v55; // [rsp+4Ch] [rbp-B4h]
  int v56; // [rsp+50h] [rbp-B0h]
  CTaskbandPin *v57; // [rsp+58h] [rbp-A8h]
  const ITEMIDLIST *v58; // [rsp+60h] [rbp-A0h]
  void **v59; // [rsp+68h] [rbp-98h]
  unsigned __int16 **v60; // [rsp+70h] [rbp-90h]
  LPCITEMIDLIST ppidlLast; // [rsp+78h] [rbp-88h] BYREF
  void *ppv; // [rsp+80h] [rbp-80h] BYREF
  struct IShellLinkW *v63; // [rsp+88h] [rbp-78h] BYREF
  struct IShellItem v64; // [rsp+90h] [rbp-70h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v66; // [rsp+A8h] [rbp-58h]
  LPCITEMIDLIST pidl; // [rsp+B0h] [rbp-50h] BYREF
  void *v68; // [rsp+B8h] [rbp-48h] BYREF
  void *v69; // [rsp+C0h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+C8h] [rbp-38h] BYREF
  void *v71; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v72[264]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v73[264]; // [rsp+2F0h] [rbp+1F0h] BYREF
  WCHAR pszStr1[264]; // [rsp+500h] [rbp+400h] BYREF

  v8 = a4;
  v54 = a4;
  v58 = a2;
  v57 = a1;
  v60 = a7;
  v59 = a8;
  v11 = 0;
  if ( a8 )
    *a8 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  *a7 = 0LL;
  v55 = a4 & 4;
  v12 = 0x40000000;
  if ( (a4 & 4) != 0 )
    v12 = 1614807040;
  v53 = v12;
  if ( (int)SHGetNameAndFlagsW(a2, 0xC000u, v73, 0x104u, &v53) >= 0 )
  {
    v56 = v8 & 2;
    if ( (v8 & 2) == 0 || (v8 & 4) != 0 || CPinnedList::_IsLocalHardDisk(v13, v73) || (v53 & 0x40000000) == 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Instance = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( Instance < 0 )
        goto LABEL_124;
      v63 = 0LL;
      v15 = ppv;
      v16 = **(int (__fastcall ***)(void *, GUID *, struct IShellLinkW **))ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
      if ( v16(v15, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v63) < 0 )
        goto LABEL_24;
      ppidl[0] = 0LL;
      ppidl[1] = 0LL;
      v66 = 0LL;
      v17 = v63;
      SetIconLocation = v63->lpVtbl->SetIconLocation;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(ppidl);
      ppidl[1] = (LPITEMIDLIST)-1LL;
      v66 = -1LL;
      if ( ((int (__fastcall *)(struct IShellLinkW *, void *, LPITEMIDLIST *))SetIconLocation)(
             v17,
             &PKEY_AppUserModel_ParentID,
             ppidl) >= 0
        && ppidl[0]
        && ppidl[0]->mkid.cb )
      {
        Instance = -2147467259;
      }
      if ( (v54 & 0x10) == 0 && !CTaskbandPin::IsPinnable(v19, (struct IShellItem2 *)v63) )
        Instance = -2147467259;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(ppidl);
      if ( Instance >= 0 )
      {
LABEL_24:
        v64.lpVtbl = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
        if ( (int)TaskbarPinHelper::GetTaskbarPinnableItem((TaskbarPinHelper *)ppv, &v64, v20) >= 0 )
        {
          v21 = (struct IShellItemVtbl *)ppv;
          ppv = v64.lpVtbl;
          v64.lpVtbl = v21;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
      if ( Instance < 0 )
        goto LABEL_124;
      v64.lpVtbl = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
      Instance = CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   3u,
                   &GUID_de25675a_72de_44b4_9373_05170450c140,
                   (LPVOID *)&v64.lpVtbl);
      if ( Instance < 0 )
      {
LABEL_122:
        lpVtbl = v64.lpVtbl;
        if ( v64.lpVtbl )
        {
          v64.lpVtbl = 0LL;
          (*((void (__fastcall **)(struct IShellItemVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
        }
LABEL_124:
        v48 = Instance >= 0;
        v49 = ppv;
        if ( ppv )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v49 + 16LL))(v49);
        }
        return v48;
      }
      v52 = 0;
      v51 = 0;
      memset_0(v72, 0, 0x208uLL);
      v63 = a3;
      if ( a3 )
      {
        ((void (__fastcall *)(struct IShellLinkW *))a3->lpVtbl->AddRef)(a3);
        a3 = v63;
      }
      v22 = 0LL;
      v71 = 0LL;
      if ( !a3 )
      {
        v23 = ppv;
        v24 = *(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))(*(_QWORD *)ppv + 24LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
        if ( v24(v23, 0LL, &BHID_SFUIObject, &GUID_000214f9_0000_0000_c000_000000000046, &v63) < 0 )
          goto LABEL_60;
        a3 = v63;
      }
      pidl = 0LL;
      v25.lpVtbl = a3->lpVtbl;
      ppidl[0] = (LPITEMIDLIST)&pidl;
      ppidl[1] = 0LL;
      LOBYTE(v66) = 1;
      Instance = ((__int64 (__fastcall *)(struct IShellLinkW *, LPITEMIDLIST *))v25.lpVtbl->GetIDList)(a3, &ppidl[1]);
      if ( (_BYTE)v66 )
        wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)ppidl[0],
          ppidl[1]);
      if ( Instance >= 0 )
      {
        v69 = 0LL;
        ppidlLast = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
        if ( SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, &v69, &ppidlLast) >= 0 )
        {
          pidl1 = 0LL;
          ppidl[0] = (LPITEMIDLIST)&pidl1;
          ppidl[1] = 0LL;
          LOBYTE(v66) = 1;
          v26 = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, &ppidl[1]);
          wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(ppidl);
          if ( v26 >= 0 && ILIsParent(pidl1, pidl, 1) )
          {
            v68 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
            if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v68) >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
              v27 = ppv;
              ppv = v68;
              v68 = v27;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
          }
          wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&pidl1,
            0LL);
        }
        if ( v63 )
        {
          v52 = 1;
          if ( GetAppPathFromShortcut(v63, (struct IShellItem *)ppv, 0x8000u, v72, 260) >= 0 )
          {
            if ( v56 )
            {
              if ( v72[0] != 58 || v72[1] != 58 || v72[2] != 123 || (v30 = 1, !v72[3]) )
                v30 = 0;
              v51 = v30;
              if ( v55 || CPinnedList::_IsLocalHardDisk(v28, v72) || v30 )
              {
                wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::swap(
                  (__int64)&v71,
                  (__int64)&pidl,
                  v29);
                v22 = v71;
              }
            }
          }
        }
        v31 = v69;
        if ( v69 )
        {
          v69 = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v31 + 16LL))(v31);
        }
      }
      v32 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      if ( v32 )
        CoTaskMemFree(v32);
LABEL_60:
      if ( Instance < 0 )
      {
LABEL_118:
        if ( v22 )
          CoTaskMemFree(v22);
        v46 = v63;
        if ( v63 )
        {
          v63 = 0LL;
          ((void (__fastcall *)(struct IShellLinkW *))v46->lpVtbl->Release)(v46);
        }
        goto LABEL_122;
      }
      if ( !v52 || GetAppPathFromShortcut(v63, (struct IShellItem *)ppv, 0x4000u, pszStr1, 260) >= 0 )
      {
        *(_OWORD *)ppidl = *(_OWORD *)L"search-ms:";
        LODWORD(v66) = *(_DWORD *)L"s:";
        WORD2(v66) = aSearchMs[10];
        v33 = v73;
        if ( v52 )
          v33 = pszStr1;
        if ( !StrCmpNICW(v33, (LPCWSTR)ppidl, 10) )
        {
LABEL_66:
          Instance = -2147467259;
          goto LABEL_118;
        }
      }
      QueryInterface = v64.lpVtbl->QueryInterface;
      if ( v63 )
        v35 = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, struct IShellLinkW *, void *))QueryInterface + 11))(
                v64.lpVtbl,
                v63,
                ppv);
      else
        v35 = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, void *))QueryInterface + 10))(v64.lpVtbl, ppv);
      Instance = v35;
      if ( v55 )
      {
        v36 = v54 & 8;
      }
      else
      {
        v36 = v54 & 8;
        if ( (v54 & 8) == 0 )
          goto LABEL_118;
      }
      if ( Instance < 0 )
      {
        if ( v36 )
          goto LABEL_118;
        if ( !(unsigned int)SHWindowsPolicy(&POLID_NoPinningToDestinations) )
        {
          v38 = (const struct _ITEMIDLIST_ABSOLUTE *)v58;
          if ( v22 )
            v38 = (const struct _ITEMIDLIST_ABSOLUTE *)v22;
          if ( !v52 || v72[0] )
          {
            v39 = v59;
            if ( v59 )
            {
              if ( (v53 & 0x20000000) == 0 || (v53 & 0x400000) != 0 )
                v40 = CTaskbandPin::_ProcessDestinationFile(
                        v57,
                        (struct IApplicationResolver *)v64.lpVtbl,
                        v38,
                        v53,
                        a5,
                        a6,
                        v60);
              else
                v40 = CTaskbandPin::_ProcessDestinationFolder(
                        v57,
                        (struct IApplicationResolver *)v64.lpVtbl,
                        v38,
                        v37,
                        a5,
                        a6);
              Instance = v40;
              if ( v40 >= 0 )
                Instance = SHCreateItemFromIDList((LPCITEMIDLIST)v38, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v39);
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
      if ( (unsigned int)SHWindowsPolicy(&POLID_NoPinningToTaskbar) )
        goto LABEL_90;
      if ( v52 )
      {
        if ( !a5 && !a6 )
          goto LABEL_118;
        if ( ((v53 & 0x40000000) == 0 || CPinnedList::_IsLocalHardDisk(v41, v73))
          && (CPinnedList::_IsLocalHardDisk(v41, v72) || v51) )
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
              Instance = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, struct IShellLinkW *, void *, unsigned __int16 **))v64.lpVtbl->QueryInterface
                          + 4))(
                           v64.lpVtbl,
                           v63,
                           ppv,
                           a6);
              if ( Instance < 0 )
              {
                if ( a5 )
                  SafeRelease<IViewSettings>((__int64 *)a5);
              }
            }
          }
          goto LABEL_118;
        }
        goto LABEL_66;
      }
      ppidl[0] = 0LL;
      ppidl[1] = 0LL;
      v66 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(ppidl);
      ppidl[1] = (LPITEMIDLIST)-1LL;
      v66 = -1LL;
      Instance = IShellItem_GetString((struct IShellItem *)ppv, &PKEY_AppUserModel_ID, (unsigned __int16 **)ppidl);
      if ( Instance < 0 )
      {
        Instance = CTaskbandPin::_GetApplication(v42, (struct IApplicationResolver *)v64.lpVtbl, v73, a5, a6, 0LL);
        if ( Instance >= 0 )
        {
LABEL_115:
          if ( a5 )
          {
            v45 = (struct IShellItem *)ppv;
            ppv = 0LL;
            *a5 = v45;
          }
        }
      }
      else
      {
        if ( CompareStringOrdinal(&ppidl[0]->mkid.cb, -1, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI", -1, 1) == 2 )
          goto LABEL_106;
        v43 = (LPITEMIDLIST)&pszStart;
        if ( ppidl[0] )
          v43 = ppidl[0];
        if ( CompareStringOrdinal(&v43->mkid.cb, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2
          && (unsigned int)SHWindowsPolicy(&POLID_NoPinningStoreToTaskbar) )
        {
LABEL_106:
          Instance = -2147467259;
        }
        else
        {
          if ( !a6 )
            goto LABEL_115;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          Instance = SHCreateItemInKnownFolder(
                       &FOLDERID_AppsFolder,
                       0x4000u,
                       &ppidl[0]->mkid.cb,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &ppv);
          if ( Instance >= 0 )
          {
            v44 = ppidl[0];
            ppidl[0] = 0LL;
            v66 = 0LL;
            ppidl[1] = 0LL;
            *a6 = &v44->mkid.cb;
            goto LABEL_115;
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(ppidl);
      goto LABEL_118;
    }
  }
  return v11;
}
