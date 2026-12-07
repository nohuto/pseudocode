/*
 * XREFs of ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z
 *     ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z
 *     ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z
 *     ?HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z
 *     ?SetBitmap@CRegistryVerbArray@@QEAAXHPEAUHBITMAP__@@@Z
 *     ?SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateBitmapFromIcon
 *     DSA_GetItemPtr
 *     memset_0
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CRegistryVerbsContextMenu::QueryContextMenu(
        CRegistryVerbsContextMenu *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  HMENU v7; // r12
  __int16 v9; // bx
  __int16 v10; // r13
  void *v11; // rcx
  int v12; // r14d
  char v13; // r15
  unsigned int v14; // ecx
  unsigned int v15; // eax
  CRegistryVerbsContextMenu *v16; // rbx
  unsigned int v17; // r13d
  char v18; // r8
  int IsAsyncStateHandler; // ebx
  int IsDefaultVerb; // eax
  struct IShellItemArray *v21; // rbx
  struct IUnknown **ItemPtr; // rax
  HDSA *v23; // rbx
  _QWORD **v24; // rax
  BOOL MenuString; // eax
  HMENU v26; // rdx
  _QWORD **v27; // rax
  int v28; // ebx
  int v29; // eax
  unsigned int CachedImageIndexW; // ebx
  __int64 v31; // r8
  int v32; // eax
  UINT MenuItemCount; // r14d
  char v35; // r12
  HMENU v36; // rbx
  BOOL inserted; // r12d
  int v38; // ebx
  bool v39; // al
  int v40; // edi
  _QWORD **v41; // rax
  UINT v42; // ecx
  _QWORD **v43; // rax
  int v44; // eax
  UINT fState; // ecx
  HKEY *v46; // rax
  LSTATUS v47; // eax
  bool v48; // sf
  int MenuIndexForCanonicalVerb; // eax
  _QWORD **v50; // rax
  LPWSTR v51; // rcx
  char *v52; // rdx
  int v53; // ebx
  int v54; // eax
  unsigned int v55; // ebx
  __int64 v56; // r8
  int v57; // eax
  _QWORD **v58; // rax
  HMENU PopupMenu; // rbx
  int v60; // r15d
  UINT v61; // edx
  char v62; // [rsp+30h] [rbp-D0h]
  char v63; // [rsp+31h] [rbp-CFh]
  int v64; // [rsp+34h] [rbp-CCh]
  char v65; // [rsp+38h] [rbp-C8h]
  bool v66; // [rsp+39h] [rbp-C7h]
  bool v67; // [rsp+3Ah] [rbp-C6h]
  UINT v69; // [rsp+48h] [rbp-B8h]
  int v71; // [rsp+50h] [rbp-B0h]
  bool v73; // [rsp+58h] [rbp-A8h]
  LSTATUS v74; // [rsp+5Ch] [rbp-A4h]
  UINT uItem; // [rsp+60h] [rbp-A0h]
  int v76; // [rsp+64h] [rbp-9Ch]
  LONG v77[2]; // [rsp+68h] [rbp-98h] BYREF
  LONG v78[2]; // [rsp+70h] [rbp-90h] BYREF
  HBITMAP v79; // [rsp+78h] [rbp-88h] BYREF
  struct IContextMenu *v80; // [rsp+80h] [rbp-80h] BYREF
  MENUITEMINFOW mi; // [rsp+90h] [rbp-70h] BYREF
  void *ppvOut; // [rsp+E0h] [rbp-20h] BYREF
  int v83; // [rsp+E8h] [rbp-18h] BYREF
  int v84; // [rsp+ECh] [rbp-14h] BYREF
  LPWSTR pszIconFile; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v86; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v87; // [rsp+FCh] [rbp-4h] BYREF
  DWORD pcbData; // [rsp+100h] [rbp+0h] BYREF
  int v89[3]; // [rsp+104h] [rbp+4h] BYREF
  WCHAR pszStr1[64]; // [rsp+110h] [rbp+10h] BYREF
  char v91[160]; // [rsp+190h] [rbp+90h] BYREF

  v7 = a2;
  v9 = 0;
  v10 = a6;
  if ( SHQueryValueExW(*((HKEY *)this + 16), L"NoStaticDefaultVerb", 0LL, 0LL, 0LL, 0LL) )
  {
    v65 = 1;
  }
  else
  {
    v65 = 0;
    if ( (a6 & 1) != 0 )
    {
      return 0LL;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 10),
           &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
           &GUID_8515cb42_67d0_433b_b85a_fd1b3f246aec,
           &ppvOut) >= 0 )
    {
      v52 = (char *)this + 64;
      if ( this == (CRegistryVerbsContextMenu *)8 )
      {
        v52 = 0LL;
      }
      (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v52);
    }
    v11 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  v73 = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 10),
           &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
           &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
           &ppvOut) >= 0 )
    {
      v84 = 0;
      if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, 0x8000LL, &v84) >= 0 )
      {
        v73 = (v84 & 0x8000) == 0;
        v9 = 0;
      }
    }
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&ppvOut);
  }
  v84 = 0;
  v12 = 0;
  v64 = 0;
  v71 = 0;
  uItem = a3;
  v13 = 0;
  v66 = 0;
  *((_DWORD *)this + 52) = a4;
  *((_DWORD *)this + 53) = a6;
  *((_DWORD *)this + 43) = a6;
  v74 = SHQueryValueExW(*((HKEY *)this + 16), L"SeparatorBeforeAndAfter", 0LL, 0LL, 0LL, 0LL);
  v62 = 0;
  v14 = a4;
  v15 = a4;
  v69 = a4;
  if ( a4 <= a5 )
  {
    v16 = (CRegistryVerbsContextMenu *)((char *)this - 8);
    while ( 1 )
    {
      v17 = v15 - v14;
      if ( v15 - v14 >= (unsigned int)CRegistryVerbsContextMenu::_VerbCount(v16) )
      {
LABEL_53:
        v10 = a6;
        v9 = v71;
        break;
      }
      ppvOut = 0LL;
      v18 = !*((_QWORD *)v16 + 14)
         && !*((_QWORD *)v16 + 13)
         && CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)v16, v17, L"CurrentFolderAsSelection");
      CRegistryVerbsContextMenu::_GetShellItemArray(v16, (struct IShellItemArray **)&ppvOut, v18);
      IsAsyncStateHandler = CRegistryVerbsContextMenu::_IsAsyncStateHandler(v16, v17);
      v67 = IsAsyncStateHandler != 0;
      if ( (a6 & 0x4000) != 0 && IsAsyncStateHandler )
      {
        if ( ppvOut )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
      }
      else
      {
        IsDefaultVerb = CRegistryVerbsContextMenu::_IsDefaultVerb((CRegistryVerbsContextMenu *)((char *)this - 8), v17);
        v76 = IsDefaultVerb;
        if ( (a6 & 1) == 0 || !IsAsyncStateHandler && (IsDefaultVerb || GetMenuDefaultItem(v7, 0x400u, 0) == -1) )
        {
          v21 = (struct IShellItemArray *)ppvOut;
          ItemPtr = (struct IUnknown **)DSA_GetItemPtr(*((HDSA *)this + 17), v17);
          IUnknown_SetSelection(ItemPtr[18], v21);
          v83 = 0;
          v23 = (HDSA *)((char *)this + 136);
          v24 = (_QWORD **)DSA_GetItemPtr(*((HDSA *)this + 17), v17);
          (*(void (__fastcall **)(_QWORD *, int *))(*v24[18] + 72LL))(v24[18], &v83);
          if ( (v83 & 8) != 0 )
          {
            InsertMenuW(v7, v64 + a3, 0xC00u, 0LL, 0LL);
            v12 = ++v64;
            goto LABEL_50;
          }
          MenuString = CRegistryVerbsContextMenu::_GetMenuString((HDSA *)this - 1, v17, a6, v91);
          v26 = 0LL;
          if ( !MenuString )
          {
            goto LABEL_49;
          }
          mi.cbSize = 80;
          memset_0(&mi.fMask, 0, 0x4CuLL);
          *(_QWORD *)&mi.fMask = 323LL;
          mi.wID = v69;
          mi.dwTypeData = (LPWSTR)v91;
          mi.cch = 80;
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl) )
          {
            if ( (a6 & 1) != 0 || !v73 )
            {
              goto LABEL_85;
            }
            pszIconFile = 0LL;
            v27 = (_QWORD **)DSA_GetItemPtr(*v23, v17);
            if ( (*(int (__fastcall **)(_QWORD *, void *, LPWSTR *))(*v27[18] + 32LL))(v27[18], ppvOut, &pszIconFile) < 0 )
            {
              if ( (v83 & 0x10) == 0 )
              {
                goto LABEL_117;
              }
              if ( *((_QWORD *)this + 29) || (int)LoadShield((HBITMAP *)this + 29) >= 0 )
              {
                mi.fMask |= 0x80u;
                mi.hbmpItem = (HBITMAP)*((_QWORD *)this + 29);
                v13 = 1;
                v62 = 1;
              }
            }
            else
            {
              v28 = v83 & 0x10;
              v29 = PathParseIconLocationW(pszIconFile);
              CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v29, v28 != 0 ? 512 : 1024);
              if ( CachedImageIndexW != -1 )
              {
                v79 = 0LL;
                v77[0] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 56);
                v77[1] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 60);
                v32 = CreateBitmapFromIcon(0LL, CachedImageIndexW, v31, v77, &v79);
                v23 = (HDSA *)((char *)this + 136);
                if ( v32 >= 0 )
                {
                  mi.fMask |= 0x80u;
                  mi.hbmpItem = v79;
                  CRegistryVerbArray::SetBitmap((HDSA *)this + 17, v17, v79);
                  v13 = 1;
                  v62 = 1;
                }
LABEL_117:
                CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pszIconFile);
LABEL_85:
                mi.fState = 0;
                v86 = 0;
                v43 = (_QWORD **)DSA_GetItemPtr(*v23, v17);
                v44 = (*(__int64 (__fastcall **)(_QWORD *, void *, bool, unsigned int *))(*v43[18] + 56LL))(
                        v43[18],
                        ppvOut,
                        ((a6 >> 10) & 1) == 0,
                        &v86);
                LODWORD(pszIconFile) = v44;
                if ( v44 < 0 )
                {
                  if ( v44 == -2147483638 )
                  {
                    mi.fState = 3;
                    MenuItemCount = v64 + a3;
                    goto LABEL_91;
                  }
                  v62 = v13;
                }
                else
                {
                  v26 = (HMENU)v86;
                  fState = mi.fState;
                  if ( (v86 & 1) != 0 )
                  {
                    fState = 3;
                  }
                  mi.fState = fState;
                  if ( (v86 & 4) != 0 )
                  {
                    mi.fState = v86 & 8 | fState;
                    v13 = 1;
                  }
                  v62 = v13;
                  MenuItemCount = v64 + a3;
                  if ( (v86 & 2) == 0 )
                  {
LABEL_91:
                    v35 = 0;
                    v63 = 0;
                    pcbData = 128;
                    if ( *((_QWORD *)DSA_GetItemPtr(*v23, v17) + 1) )
                    {
                      v46 = (HKEY *)DSA_GetItemPtr(*v23, v17);
                      v47 = SHGetValueW(v46[1], 0LL, L"Position", 0LL, pszStr1, &pcbData);
                      v48 = v47 < 0;
                      if ( !v47 )
                      {
                        goto LABEL_149;
                      }
                      if ( v47 > 0 )
                      {
                        v48 = 1;
                      }
                      if ( !v48 )
                      {
LABEL_149:
                        if ( StrCmpICW(pszStr1, L"Bottom") )
                        {
                          if ( !StrCmpICW(pszStr1, L"Top") )
                          {
                            MenuItemCount = 0;
                          }
                        }
                        else
                        {
                          v80 = 0LL;
                          if ( IUnknown_QueryService(
                                 *((IUnknown **)this + 10),
                                 &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
                                 &GUID_000214e4_0000_0000_c000_000000000046,
                                 (void **)&v80) >= 0 )
                          {
                            v79 = 0LL;
                            if ( ((__int64 (__fastcall *)(struct IContextMenu *, GUID *, HBITMAP *))v80->lpVtbl->QueryInterface)(
                                   v80,
                                   &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
                                   &v79) >= 0 )
                            {
                              v87 = 0;
                              v89[0] = 0;
                              if ( (*(int (__fastcall **)(HBITMAP, unsigned int *, int *))(*(_QWORD *)v79 + 24LL))(
                                     v79,
                                     &v87,
                                     v89) >= 0 )
                              {
                                MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(a2, v80, v87, L"properties");
                                if ( MenuIndexForCanonicalVerb == -1 )
                                {
                                  MenuItemCount = GetMenuItemCount(a2);
                                }
                                else
                                {
                                  MenuItemCount = MenuIndexForCanonicalVerb - 1;
                                }
                                v35 = 1;
                                v63 = 1;
                                v23 = (HDSA *)((char *)this + 136);
                              }
                              (*(void (__fastcall **)(HBITMAP))(*(_QWORD *)v79 + 16LL))(v79);
                            }
                            ((void (__fastcall *)(struct IContextMenu *))v80->lpVtbl->Release)(v80);
                          }
                        }
                      }
                    }
                    if ( (v83 & 1) != 0 )
                    {
                      v79 = 0LL;
                      v58 = (_QWORD **)DSA_GetItemPtr(*v23, v17);
                      if ( (*(int (__fastcall **)(_QWORD *, HBITMAP *))(*v58[18] + 80LL))(v58[18], &v79) >= 0 )
                      {
                        PopupMenu = CreatePopupMenu();
                        if ( PopupMenu )
                        {
                          v60 = CRegistryVerbsContextMenu::_VerbCount((CRegistryVerbsContextMenu *)((char *)this - 8))
                              + 16 * v71;
                          if ( InsertMenuW(PopupMenu, 0, 0x400u, v60 + a4, &pszStart) )
                          {
                            CRegistryVerbArray::SetSubMenu(
                              (HDSA *)this + 17,
                              v17,
                              v60,
                              (IUnknown *)v79,
                              (IUnknown *)PopupMenu);
                            mi.fMask |= 4u;
                            mi.hSubMenu = PopupMenu;
                            ++v71;
                          }
                          else
                          {
                            DestroyMenu(PopupMenu);
                          }
                        }
                        (*(void (__fastcall **)(HBITMAP))(*(_QWORD *)v79 + 16LL))(v79);
                      }
                    }
                    if ( (v64 || v74)
                      && !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this - 1, v17, L"SeparatorBefore") )
                    {
                      v36 = a2;
                    }
                    else
                    {
                      v61 = MenuItemCount++;
                      v36 = a2;
                      InsertMenuW(a2, v61, 0xC00u, 0LL, 0LL);
                      if ( !v35 )
                      {
                        ++v64;
                      }
                    }
                    inserted = InsertMenuItemW(v36, MenuItemCount, 1, &mi);
                    v38 = v64 + 1;
                    if ( v63 )
                    {
                      v38 = v64;
                    }
                    if ( !v84 )
                    {
                      uItem = MenuItemCount;
                      v66 = v67;
                    }
                    ++v84;
                    v64 = v38;
                    if ( CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this - 1, v17, L"SeparatorAfter") )
                    {
                      InsertMenuW(a2, MenuItemCount + 1, 0xC00u, 0LL, 0LL);
                      v64 = v38;
                      if ( !v63 )
                      {
                        v64 = v38 + 1;
                      }
                    }
                    if ( v76 && v65 )
                    {
                      SetMenuDefaultItem(a2, MenuItemCount, 0x400u);
                    }
                    v39 = inserted;
                    if ( !inserted && mi.hSubMenu )
                    {
                      DestroyMenu(mi.hSubMenu);
                      v39 = inserted;
                    }
                    if ( (_DWORD)pszIconFile == -2147483638
                      && v39
                      && (int)CRegistryVerbsContextMenu::_StartGetStateTask(
                                (CRegistryVerbsContextMenu *)((char *)this - 8),
                                v26,
                                v69,
                                v17) < 0
                      && (v41 = (_QWORD **)DSA_GetItemPtr(*((HDSA *)this + 17), v17),
                          (*(int (__fastcall **)(_QWORD *, void *, __int64, unsigned int *))(*v41[18] + 56LL))(
                            v41[18],
                            ppvOut,
                            1LL,
                            &v86) >= 0) )
                    {
                      v26 = (HMENU)v86;
                      v42 = (v86 & 3) != 0 ? mi.fState : 0;
                      mi.fState = v42;
                      if ( (v86 & 4) != 0 )
                      {
                        mi.fState = v86 & 8 | v42;
                        v13 = 1;
                        v62 = 1;
                        goto LABEL_144;
                      }
                      v13 = v62;
                      if ( (v86 & 3) == 0 )
                      {
LABEL_144:
                        v7 = a2;
                        SetMenuItemInfoW(a2, MenuItemCount, 1, &mi);
                        goto LABEL_49;
                      }
                    }
                    else
                    {
                      v13 = v62;
                    }
                    v7 = a2;
                  }
                }
LABEL_49:
                v12 = v64;
LABEL_50:
                if ( ppvOut )
                {
                  (*(void (__fastcall **)(void *, HMENU))(*(_QWORD *)ppvOut + 16LL))(ppvOut, v26);
                }
                goto LABEL_52;
              }
            }
            v23 = (HDSA *)((char *)this + 136);
            goto LABEL_117;
          }
          if ( (a6 & 1) != 0 )
          {
            goto LABEL_85;
          }
          pszIconFile = 0LL;
          v50 = (_QWORD **)DSA_GetItemPtr(*v23, v17);
          if ( (*(int (__fastcall **)(_QWORD *, void *, LPWSTR *))(*v50[18] + 32LL))(v50[18], ppvOut, &pszIconFile) >= 0 )
          {
            v53 = v83 & 0x10;
            v54 = PathParseIconLocationW(pszIconFile);
            v55 = Shell_GetCachedImageIndexW(pszIconFile, v54, v53 != 0 ? 512 : 1024);
            if ( v55 != -1 )
            {
              v79 = 0LL;
              v78[0] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 56);
              v78[1] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 60);
              v57 = CreateBitmapFromIcon(0LL, v55, v56, v78, &v79);
              v23 = (HDSA *)((char *)this + 136);
              if ( v57 >= 0 )
              {
                mi.fMask |= 0x80u;
                mi.hbmpItem = v79;
                CRegistryVerbArray::SetBitmap((HDSA *)this + 17, v17, v79);
                v13 = 1;
                v62 = 1;
              }
              goto LABEL_104;
            }
          }
          else
          {
            if ( (v83 & 0x10) == 0 )
            {
LABEL_104:
              v51 = pszIconFile;
              pszIconFile = 0LL;
              CoTaskMemFree(v51);
              goto LABEL_85;
            }
            if ( *((_QWORD *)this + 29) || (int)LoadShield((HBITMAP *)this + 29) >= 0 )
            {
              mi.fMask |= 0x80u;
              mi.hbmpItem = (HBITMAP)*((_QWORD *)this + 29);
              v13 = 1;
              v62 = 1;
            }
          }
          v23 = (HDSA *)((char *)this + 136);
          goto LABEL_104;
        }
        if ( ppvOut )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
        v12 = v64;
      }
LABEL_52:
      v15 = v69 + 1;
      v69 = v15;
      v16 = (CRegistryVerbsContextMenu *)((char *)this - 8);
      v14 = a4;
      if ( v15 > a5 )
      {
        goto LABEL_53;
      }
    }
  }
  v40 = v84;
  if ( !v74 && v84 )
  {
    InsertMenuW(v7, v12 + a3, 0xC00u, 0LL, 0LL);
  }
  if ( v13 )
  {
    SHEnableMenuCheckMarkOrBmp(v7);
  }
  if ( v40
    && GetMenuDefaultItem(v7, 0x400u, 0) == -1
    && (v10 & 0x2020) == 0
    && v65
    && !v66
    && !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this - 1, 0, L"NeverDefault") )
  {
    if ( (unsigned int)CRegistryVerbArray::HasDefault(
                         (CRegistryVerbsContextMenu *)((char *)this + 136),
                         *((HKEY *)this + 16)) )
    {
      SetMenuDefaultItem(v7, uItem, 0x400u);
    }
  }
  return (unsigned __int16)(16 * v9
                          + CRegistryVerbsContextMenu::_VerbCount((CRegistryVerbsContextMenu *)((char *)this - 8)));
}
