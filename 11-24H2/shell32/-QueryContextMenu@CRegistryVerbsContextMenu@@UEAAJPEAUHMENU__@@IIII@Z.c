/*
 * XREFs of ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18002CE10
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z @ 0x18002BA30 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x18002DC18 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18002DD48 (-_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18002DE00 (-_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x18002E04C (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18002E344 (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x18002E41C (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x180039B70 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     CreateBitmapFromIcon @ 0x1800BC274 (CreateBitmapFromIcon.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x180151374 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x18019DEEC (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ?HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z @ 0x1801AD358 (-HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z.c)
 *     ?SetBitmap@CRegistryVerbArray@@QEAAXHPEAUHBITMAP__@@@Z @ 0x1801B3690 (-SetBitmap@CRegistryVerbArray@@QEAAXHPEAUHBITMAP__@@@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1801B5580 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x1801E71DC (-_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EE5F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterIn_ea_1801EE5F4.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ @ 0x1801F9A48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x180204B5C (-InternalRelease@-$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z @ 0x1805C37A8 (-SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  HMENU v14; // rdx
  unsigned int v15; // ecx
  unsigned int v16; // eax
  CRegistryVerbsContextMenu *v17; // rbx
  unsigned int v18; // r13d
  bool v19; // r8
  int IsAsyncStateHandler; // ebx
  int IsDefaultVerb; // eax
  struct IShellItemArray *v22; // rbx
  struct IUnknown **ItemPtr; // rax
  HDSA *v24; // rbx
  _QWORD **v25; // rax
  int MenuString; // eax
  _QWORD **v27; // rax
  int v28; // ebx
  int v29; // eax
  int CachedImageIndexW; // ebx
  int v31; // r8d
  int BitmapFromIcon; // eax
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
  unsigned int MenuIndexForCanonicalVerb; // eax
  _QWORD **v50; // rax
  LPWSTR v51; // rcx
  char *v52; // rdx
  int v53; // ebx
  int v54; // eax
  int v55; // ebx
  int v56; // r8d
  int v57; // eax
  _QWORD **v58; // rax
  HMENU PopupMenu; // rbx
  unsigned int v60; // r15d
  UINT v61; // edx
  unsigned int pvData; // [rsp+20h] [rbp-E0h]
  char v63; // [rsp+30h] [rbp-D0h]
  char v64; // [rsp+31h] [rbp-CFh]
  int v65; // [rsp+34h] [rbp-CCh]
  char v66; // [rsp+38h] [rbp-C8h]
  bool v67; // [rsp+39h] [rbp-C7h]
  bool v68; // [rsp+3Ah] [rbp-C6h]
  UINT v70; // [rsp+48h] [rbp-B8h]
  int v72; // [rsp+50h] [rbp-B0h]
  bool v74; // [rsp+58h] [rbp-A8h]
  LSTATUS v75; // [rsp+5Ch] [rbp-A4h]
  UINT uItem; // [rsp+60h] [rbp-A0h]
  int v77; // [rsp+64h] [rbp-9Ch]
  _DWORD v78[2]; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v79[2]; // [rsp+70h] [rbp-90h] BYREF
  HBITMAP v80; // [rsp+78h] [rbp-88h] BYREF
  struct IContextMenu *v81; // [rsp+80h] [rbp-80h] BYREF
  MENUITEMINFOW mi; // [rsp+90h] [rbp-70h] BYREF
  void *ppvOut; // [rsp+E0h] [rbp-20h] BYREF
  int v84; // [rsp+E8h] [rbp-18h] BYREF
  int v85; // [rsp+ECh] [rbp-14h] BYREF
  LPWSTR pszIconFile; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v87; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v88; // [rsp+FCh] [rbp-4h] BYREF
  DWORD pcbData; // [rsp+100h] [rbp+0h] BYREF
  int v90[3]; // [rsp+104h] [rbp+4h] BYREF
  WCHAR pszStr1[64]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v92[80]; // [rsp+190h] [rbp+90h] BYREF

  v7 = a2;
  v9 = 0;
  v10 = a6;
  if ( SHQueryValueExW(*((HKEY *)this + 16), L"NoStaticDefaultVerb", 0LL, 0LL, 0LL, 0LL) )
  {
    v66 = 1;
  }
  else
  {
    v66 = 0;
    if ( (a6 & 1) != 0 )
      return 0LL;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 10),
           &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
           &GUID_8515cb42_67d0_433b_b85a_fd1b3f246aec,
           &ppvOut) >= 0 )
    {
      v52 = (char *)this + 64;
      if ( this == (CRegistryVerbsContextMenu *)8 )
        v52 = 0LL;
      (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v52);
    }
    v11 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  v74 = 1;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 10),
           &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
           &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
           &ppvOut) >= 0 )
    {
      v85 = 0;
      if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, 0x8000LL, &v85) >= 0 )
      {
        v74 = (v85 & 0x8000) == 0;
        v9 = 0;
      }
    }
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&ppvOut);
  }
  v85 = 0;
  v12 = 0;
  v65 = 0;
  v72 = 0;
  uItem = a3;
  v13 = 0;
  v67 = 0;
  *((_DWORD *)this + 52) = a4;
  *((_DWORD *)this + 53) = a6;
  *((_DWORD *)this + 43) = a6;
  v75 = SHQueryValueExW(*((HKEY *)this + 16), L"SeparatorBeforeAndAfter", 0LL, 0LL, 0LL, 0LL);
  v63 = 0;
  v15 = a4;
  v16 = a4;
  v70 = a4;
  if ( a4 <= a5 )
  {
    v17 = (CRegistryVerbsContextMenu *)((char *)this - 8);
    while ( 1 )
    {
      v18 = v16 - v15;
      if ( v16 - v15 >= CRegistryVerbsContextMenu::_VerbCount(v17) )
      {
LABEL_53:
        v10 = a6;
        v9 = v72;
        break;
      }
      ppvOut = 0LL;
      v19 = !*((_QWORD *)v17 + 14)
         && !*((_QWORD *)v17 + 13)
         && CRegistryVerbsContextMenu::_IsValuePresent(v17, v18, L"CurrentFolderAsSelection");
      CRegistryVerbsContextMenu::_GetShellItemArray(v17, (struct IShellItemArray **)&ppvOut, v19);
      IsAsyncStateHandler = CRegistryVerbsContextMenu::_IsAsyncStateHandler(v17, v18);
      v68 = IsAsyncStateHandler != 0;
      if ( (a6 & 0x4000) != 0 && IsAsyncStateHandler )
      {
        if ( ppvOut )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      else
      {
        IsDefaultVerb = CRegistryVerbsContextMenu::_IsDefaultVerb((CRegistryVerbsContextMenu *)((char *)this - 8), v18);
        v77 = IsDefaultVerb;
        if ( (a6 & 1) == 0 || !IsAsyncStateHandler && (IsDefaultVerb || GetMenuDefaultItem(v7, 0x400u, 0) == -1) )
        {
          v22 = (struct IShellItemArray *)ppvOut;
          ItemPtr = (struct IUnknown **)DSA_GetItemPtr(*((HDSA *)this + 17), v18);
          IUnknown_SetSelection(ItemPtr[18], v22);
          v84 = 0;
          v24 = (HDSA *)((char *)this + 136);
          v25 = (_QWORD **)DSA_GetItemPtr(*((HDSA *)this + 17), v18);
          (*(void (__fastcall **)(_QWORD *, int *))(*v25[18] + 72LL))(v25[18], &v84);
          if ( (v84 & 8) != 0 )
          {
            InsertMenuW(v7, v65 + a3, 0xC00u, 0LL, 0LL);
            v12 = ++v65;
            goto LABEL_50;
          }
          MenuString = CRegistryVerbsContextMenu::_GetMenuString(
                         (CRegistryVerbsContextMenu *)((char *)this - 8),
                         v18,
                         a6,
                         v92,
                         pvData);
          v14 = 0LL;
          if ( !MenuString )
            goto LABEL_49;
          mi.cbSize = 80;
          memset_0(&mi.fMask, 0, 0x4CuLL);
          *(_QWORD *)&mi.fMask = 323LL;
          mi.wID = v70;
          mi.dwTypeData = v92;
          mi.cch = 80;
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl) )
          {
            if ( (a6 & 1) != 0 || !v74 )
              goto LABEL_85;
            pszIconFile = 0LL;
            v27 = (_QWORD **)DSA_GetItemPtr(*v24, v18);
            if ( (*(int (__fastcall **)(_QWORD *, void *, LPWSTR *))(*v27[18] + 32LL))(v27[18], ppvOut, &pszIconFile) < 0 )
            {
              if ( (v84 & 0x10) == 0 )
                goto LABEL_117;
              if ( *((_QWORD *)this + 29) || (int)LoadShield((HBITMAP *)this + 29) >= 0 )
              {
                mi.fMask |= 0x80u;
                mi.hbmpItem = (HBITMAP)*((_QWORD *)this + 29);
                v13 = 1;
                v63 = 1;
              }
            }
            else
            {
              v28 = v84 & 0x10;
              v29 = PathParseIconLocationW(pszIconFile);
              CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v29, v28 != 0 ? 512 : 1024);
              if ( CachedImageIndexW != -1 )
              {
                v80 = 0LL;
                v78[0] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 56);
                v78[1] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 60);
                BitmapFromIcon = CreateBitmapFromIcon(0, CachedImageIndexW, v31, (unsigned int)v78, (__int64)&v80);
                v24 = (HDSA *)((char *)this + 136);
                if ( BitmapFromIcon >= 0 )
                {
                  mi.fMask |= 0x80u;
                  mi.hbmpItem = v80;
                  CRegistryVerbArray::SetBitmap((CRegistryVerbsContextMenu *)((char *)this + 136), v18, v80);
                  v13 = 1;
                  v63 = 1;
                }
LABEL_117:
                CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&pszIconFile);
LABEL_85:
                mi.fState = 0;
                v87 = 0;
                v43 = (_QWORD **)DSA_GetItemPtr(*v24, v18);
                v44 = (*(__int64 (__fastcall **)(_QWORD *, void *, bool, unsigned int *))(*v43[18] + 56LL))(
                        v43[18],
                        ppvOut,
                        ((a6 >> 10) & 1) == 0,
                        &v87);
                LODWORD(pszIconFile) = v44;
                if ( v44 < 0 )
                {
                  if ( v44 == -2147483638 )
                  {
                    mi.fState = 3;
                    MenuItemCount = v65 + a3;
                    goto LABEL_91;
                  }
                  v63 = v13;
                }
                else
                {
                  v14 = (HMENU)v87;
                  fState = mi.fState;
                  if ( (v87 & 1) != 0 )
                    fState = 3;
                  mi.fState = fState;
                  if ( (v87 & 4) != 0 )
                  {
                    mi.fState = v87 & 8 | fState;
                    v13 = 1;
                  }
                  v63 = v13;
                  MenuItemCount = v65 + a3;
                  if ( (v87 & 2) == 0 )
                  {
LABEL_91:
                    v35 = 0;
                    v64 = 0;
                    pcbData = 128;
                    if ( *((_QWORD *)DSA_GetItemPtr(*v24, v18) + 1) )
                    {
                      v46 = (HKEY *)DSA_GetItemPtr(*v24, v18);
                      v47 = SHGetValueW(v46[1], 0LL, L"Position", 0LL, pszStr1, &pcbData);
                      v48 = v47 < 0;
                      if ( !v47 )
                        goto LABEL_149;
                      if ( v47 > 0 )
                        v48 = 1;
                      if ( !v48 )
                      {
LABEL_149:
                        if ( StrCmpICW(pszStr1, L"Bottom") )
                        {
                          if ( !StrCmpICW(pszStr1, L"Top") )
                            MenuItemCount = 0;
                        }
                        else
                        {
                          v81 = 0LL;
                          if ( IUnknown_QueryService(
                                 *((IUnknown **)this + 10),
                                 &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
                                 &GUID_000214e4_0000_0000_c000_000000000046,
                                 (void **)&v81) >= 0 )
                          {
                            v80 = 0LL;
                            if ( ((__int64 (__fastcall *)(struct IContextMenu *, GUID *, HBITMAP *))v81->lpVtbl->QueryInterface)(
                                   v81,
                                   &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
                                   &v80) >= 0 )
                            {
                              v88 = 0;
                              v90[0] = 0;
                              if ( (*(int (__fastcall **)(HBITMAP, unsigned int *, int *))(*(_QWORD *)v80 + 24LL))(
                                     v80,
                                     &v88,
                                     v90) >= 0 )
                              {
                                MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(a2, v81, v88, L"properties");
                                if ( MenuIndexForCanonicalVerb == -1 )
                                  MenuItemCount = GetMenuItemCount(a2);
                                else
                                  MenuItemCount = MenuIndexForCanonicalVerb - 1;
                                v35 = 1;
                                v64 = 1;
                                v24 = (HDSA *)((char *)this + 136);
                              }
                              (*(void (__fastcall **)(HBITMAP))(*(_QWORD *)v80 + 16LL))(v80);
                            }
                            ((void (__fastcall *)(struct IContextMenu *))v81->lpVtbl->Release)(v81);
                          }
                        }
                      }
                    }
                    if ( (v84 & 1) != 0 )
                    {
                      v80 = 0LL;
                      v58 = (_QWORD **)DSA_GetItemPtr(*v24, v18);
                      if ( (*(int (__fastcall **)(_QWORD *, HBITMAP *))(*v58[18] + 80LL))(v58[18], &v80) >= 0 )
                      {
                        PopupMenu = CreatePopupMenu();
                        if ( PopupMenu )
                        {
                          v60 = CRegistryVerbsContextMenu::_VerbCount((CRegistryVerbsContextMenu *)((char *)this - 8))
                              + 16 * v72;
                          if ( InsertMenuW(PopupMenu, 0, 0x400u, v60 + a4, &pszStart) )
                          {
                            CRegistryVerbArray::SetSubMenu(
                              (CRegistryVerbsContextMenu *)((char *)this + 136),
                              v18,
                              v60,
                              (struct IEnumExplorerCommand *)v80,
                              PopupMenu);
                            mi.fMask |= 4u;
                            mi.hSubMenu = PopupMenu;
                            ++v72;
                          }
                          else
                          {
                            DestroyMenu(PopupMenu);
                          }
                        }
                        (*(void (__fastcall **)(HBITMAP))(*(_QWORD *)v80 + 16LL))(v80);
                      }
                    }
                    if ( (v65 || v75)
                      && !CRegistryVerbsContextMenu::_IsValuePresent(
                            (CRegistryVerbsContextMenu *)((char *)this - 8),
                            v18,
                            L"SeparatorBefore") )
                    {
                      v36 = a2;
                    }
                    else
                    {
                      v61 = MenuItemCount++;
                      v36 = a2;
                      InsertMenuW(a2, v61, 0xC00u, 0LL, 0LL);
                      if ( !v35 )
                        ++v65;
                    }
                    inserted = InsertMenuItemW(v36, MenuItemCount, 1, &mi);
                    v38 = v65 + 1;
                    if ( v64 )
                      v38 = v65;
                    if ( !v85 )
                    {
                      uItem = MenuItemCount;
                      v67 = v68;
                    }
                    ++v85;
                    v65 = v38;
                    if ( CRegistryVerbsContextMenu::_IsValuePresent(
                           (CRegistryVerbsContextMenu *)((char *)this - 8),
                           v18,
                           L"SeparatorAfter") )
                    {
                      InsertMenuW(a2, MenuItemCount + 1, 0xC00u, 0LL, 0LL);
                      v65 = v38;
                      if ( !v64 )
                        v65 = v38 + 1;
                    }
                    if ( v77 && v66 )
                      SetMenuDefaultItem(a2, MenuItemCount, 0x400u);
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
                                v14,
                                v70,
                                v18) < 0
                      && (v41 = (_QWORD **)DSA_GetItemPtr(*((HDSA *)this + 17), v18),
                          (*(int (__fastcall **)(_QWORD *, void *, __int64, unsigned int *))(*v41[18] + 56LL))(
                            v41[18],
                            ppvOut,
                            1LL,
                            &v87) >= 0) )
                    {
                      v14 = (HMENU)v87;
                      v42 = (v87 & 3) != 0 ? mi.fState : 0;
                      mi.fState = v42;
                      if ( (v87 & 4) != 0 )
                      {
                        mi.fState = v87 & 8 | v42;
                        v13 = 1;
                        v63 = 1;
                        goto LABEL_144;
                      }
                      v13 = v63;
                      if ( (v87 & 3) == 0 )
                      {
LABEL_144:
                        v7 = a2;
                        SetMenuItemInfoW(a2, MenuItemCount, 1, &mi);
                        goto LABEL_49;
                      }
                    }
                    else
                    {
                      v13 = v63;
                    }
                    v7 = a2;
                  }
                }
LABEL_49:
                v12 = v65;
LABEL_50:
                if ( ppvOut )
                  (*(void (__fastcall **)(void *, HMENU))(*(_QWORD *)ppvOut + 16LL))(ppvOut, v14);
                goto LABEL_52;
              }
            }
            v24 = (HDSA *)((char *)this + 136);
            goto LABEL_117;
          }
          if ( (a6 & 1) != 0 )
            goto LABEL_85;
          pszIconFile = 0LL;
          v50 = (_QWORD **)DSA_GetItemPtr(*v24, v18);
          if ( (*(int (__fastcall **)(_QWORD *, void *, LPWSTR *))(*v50[18] + 32LL))(v50[18], ppvOut, &pszIconFile) >= 0 )
          {
            v53 = v84 & 0x10;
            v54 = PathParseIconLocationW(pszIconFile);
            v55 = Shell_GetCachedImageIndexW(pszIconFile, v54, v53 != 0 ? 512 : 1024);
            if ( v55 != -1 )
            {
              v80 = 0LL;
              v79[0] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 56);
              v79[1] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 60);
              v57 = CreateBitmapFromIcon(0, v55, v56, (unsigned int)v79, (__int64)&v80);
              v24 = (HDSA *)((char *)this + 136);
              if ( v57 >= 0 )
              {
                mi.fMask |= 0x80u;
                mi.hbmpItem = v80;
                CRegistryVerbArray::SetBitmap((CRegistryVerbsContextMenu *)((char *)this + 136), v18, v80);
                v13 = 1;
                v63 = 1;
              }
              goto LABEL_104;
            }
          }
          else
          {
            if ( (v84 & 0x10) == 0 )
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
              v63 = 1;
            }
          }
          v24 = (HDSA *)((char *)this + 136);
          goto LABEL_104;
        }
        if ( ppvOut )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        v12 = v65;
      }
LABEL_52:
      v16 = v70 + 1;
      v70 = v16;
      v17 = (CRegistryVerbsContextMenu *)((char *)this - 8);
      v15 = a4;
      if ( v16 > a5 )
        goto LABEL_53;
    }
  }
  v40 = v85;
  if ( !v75 && v85 )
    InsertMenuW(v7, v12 + a3, 0xC00u, 0LL, 0LL);
  if ( v13 )
    SHEnableMenuCheckMarkOrBmp(v7, (int)v14);
  if ( v40
    && GetMenuDefaultItem(v7, 0x400u, 0) == -1
    && (v10 & 0x2020) == 0
    && v66
    && !v67
    && !CRegistryVerbsContextMenu::_IsValuePresent((CRegistryVerbsContextMenu *)((char *)this - 8), 0, L"NeverDefault") )
  {
    if ( CRegistryVerbArray::HasDefault((CRegistryVerbsContextMenu *)((char *)this + 136), *((HKEY *)this + 16)) )
      SetMenuDefaultItem(v7, uItem, 0x400u);
  }
  return (unsigned __int16)(16 * v9
                          + CRegistryVerbsContextMenu::_VerbCount((CRegistryVerbsContextMenu *)((char *)this - 8)));
}
