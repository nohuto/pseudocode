/*
 * XREFs of ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z @ 0x18002BA30
 * Callers:
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x18002AF9C (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x18002B758 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18008E150 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x180306A70 (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z @ 0x18002A8D0 (-SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18002CE10 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1800346E0 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     DSA_InsertItem @ 0x180037438 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z @ 0x180080F60 (-RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z.c)
 *     ??$IShellExtInit_Initialize@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x1800B7FA4 (--$IShellExtInit_Initialize@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     ??$QueryContextMenu@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x1800B8278 (--$QueryContextMenu@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     ?QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800E8260 (-QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$CoCreateInstance@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x180267540 (--$CoCreateInstance@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     ??$MakeAndInitialize@VOOPContextMenuWrapper@@V1@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVOOPContextMenuWrapper@@AEBU_GUID@@@Z @ 0x180267650 (--$MakeAndInitialize@VOOPContextMenuWrapper@@V1@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVOOP.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803AE7D0 (-QueryInterface@CRegistryVerbsContextMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall HDXA_QueryContextMenu(
        HDSA hdsa,
        struct IDataObject *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        struct _ITEMIDLIST_ABSOLUTE *a6,
        __int64 a7,
        unsigned int a8,
        int *a9,
        __int64 a10,
        IUnknown *a11,
        __int64 a12)
{
  int *v12; // rbx
  unsigned int v13; // r13d
  int MenuPosFromID; // r14d
  int v15; // r15d
  __int64 v16; // r12
  int v17; // edi
  struct _GUID *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v23; // rdx
  unsigned int v24; // esi
  ULONGLONG v25; // r12
  __int64 v26; // rcx
  int v27; // ebx
  __int64 v28; // rax
  __int64 v29; // rdi
  __int64 v30; // rsi
  int inited; // ebx
  int v32; // esi
  LSTATUS ValueW; // eax
  bool v34; // sf
  __int64 v35; // rbx
  unsigned int v36; // edi
  int MenuItemCount; // r14d
  __int64 v38; // rax
  HRESULT (__stdcall *v39)(IUnknown *, const IID *const, void **); // rax
  int ContextMenu; // eax
  int v41; // edi
  ULONGLONG v42; // rbx
  __int64 v43; // rdx
  int v44; // edi
  HMENU *v45; // rdi
  HMENU v46; // rcx
  struct IUnknown *v47; // rdx
  __int64 v48; // rdx
  HMENU v49; // rdx
  int i; // edx
  _QWORD *v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rdi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int v55; // eax
  __int64 (__fastcall *v56)(CRegistryVerbsContextMenu *, struct IAssociationElement *); // rax
  struct IAssociationElement *v57; // rdx
  __int64 (__fastcall ***v58)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v59)(_QWORD, GUID *, struct IUnknown **); // rdi
  unsigned int *v60; // rax
  int v61; // ebx
  unsigned int phkResult; // [rsp+20h] [rbp-E0h]
  int v63; // [rsp+40h] [rbp-C0h]
  int v64; // [rsp+44h] [rbp-BCh]
  unsigned __int64 v65; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v66; // [rsp+50h] [rbp-B0h]
  ULONGLONG TickCount64; // [rsp+58h] [rbp-A8h]
  __int64 v68; // [rsp+60h] [rbp-A0h]
  UINT id; // [rsp+68h] [rbp-98h]
  unsigned int v70; // [rsp+6Ch] [rbp-94h]
  unsigned int v71; // [rsp+70h] [rbp-90h]
  int v72; // [rsp+74h] [rbp-8Ch]
  __int64 v73; // [rsp+78h] [rbp-88h]
  HKEY hKey; // [rsp+80h] [rbp-80h] BYREF
  HKEY v75; // [rsp+88h] [rbp-78h] BYREF
  __int64 v76; // [rsp+90h] [rbp-70h]
  __int64 v77; // [rsp+98h] [rbp-68h]
  __int64 v78; // [rsp+A0h] [rbp-60h]
  __int64 v79; // [rsp+A8h] [rbp-58h]
  struct IDataObject *v80; // [rsp+B0h] [rbp-50h]
  struct _ITEMIDLIST_ABSOLUTE *v81; // [rsp+B8h] [rbp-48h]
  IUnknown *punkSite; // [rsp+C0h] [rbp-40h]
  HDSA hdsaa; // [rsp+C8h] [rbp-38h]
  int *v84; // [rsp+D0h] [rbp-30h]
  unsigned int pvData; // [rsp+D8h] [rbp-28h] BYREF
  IUnknown *punk[5]; // [rsp+E0h] [rbp-20h] BYREF
  struct IUnknown *v87; // [rsp+108h] [rbp+8h] BYREF
  struct _GUID v88; // [rsp+110h] [rbp+10h] BYREF
  __int64 (__fastcall ***v89)(_QWORD, GUID *, struct IUnknown **); // [rsp+120h] [rbp+20h] BYREF
  CRegistryVerbsContextMenu *v90; // [rsp+128h] [rbp+28h] BYREF
  DWORD pcbData[4]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v92[80]; // [rsp+140h] [rbp+40h] BYREF
  WCHAR SubKey[80]; // [rsp+190h] [rbp+90h] BYREF

  v79 = a4;
  v70 = a3;
  v80 = a2;
  hdsaa = hdsa;
  v78 = a5;
  v81 = a6;
  v68 = a7;
  v12 = a9;
  v84 = a9;
  v77 = a10;
  punkSite = a11;
  v71 = *(_DWORD *)(a7 + 12);
  v13 = v71;
  if ( *(int *)hdsa > 0 )
    v13 = *((_DWORD *)DSA_GetItemPtr(hdsa, *(_DWORD *)hdsa - 1) + 3) + v71;
  MenuPosFromID = 0;
  v63 = 0;
  id = -1;
  v15 = *a9 - 1;
  if ( v15 < 0 )
    return v13;
  v16 = v15;
  v76 = v15;
  v17 = a8 & 1;
  v72 = v17;
  do
  {
    v18 = 0LL;
    if ( v15 < *v12 )
      v18 = (struct _GUID *)(*((_QWORD *)v12 + 1) + (unsigned int)(v12[5] * v15));
    v88 = *v18;
    SHStringFromGUIDW(&v88, v92, 39LL);
    v19 = *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
    v20 = *(_QWORD *)CLSID_ShellFileDefExt.Data4;
    if ( v17 )
    {
      v21 = *(_QWORD *)&v88.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      if ( *(_QWORD *)&v88.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
        v21 = *(_QWORD *)v88.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
      if ( v21 )
      {
        StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s\\shellex\\MayChangeDefaultMenu", v92);
        hKey = 0LL;
        if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) )
          goto LABEL_12;
        RegCloseKey(hKey);
        v20 = *(_QWORD *)CLSID_ShellFileDefExt.Data4;
        v19 = *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      }
    }
    v23 = *(_QWORD *)&v88.Data1 - v19;
    if ( *(_QWORD *)&v88.Data1 == v19 )
      v23 = *(_QWORD *)v88.Data4 - v20;
    if ( v23 )
    {
      StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s\\shellex\\NoAddToRecent", v92);
      v75 = 0LL;
      if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &v75) )
      {
        RegCloseKey(v75);
        v73 = 0LL;
        v20 = *(_QWORD *)CLSID_ShellFileDefExt.Data4;
        v19 = *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
        goto LABEL_21;
      }
      v20 = *(_QWORD *)CLSID_ShellFileDefExt.Data4;
      v19 = *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
    }
    v73 = 1LL;
LABEL_21:
    v64 = 1;
    v24 = 0;
    v66 = 0;
    while ( v24 < v70 )
    {
      if ( v77 )
      {
        v48 = *(_QWORD *)&v88.Data1 - v19;
        if ( *(_QWORD *)&v88.Data1 == v19 )
          v48 = *(_QWORD *)v88.Data4 - v20;
        if ( v48 && *(_DWORD *)(v77 + 4 * v16) < v70 )
        {
          v24 = *(_DWORD *)(v77 + 4 * v16);
          v66 = v24;
          v64 = 0;
        }
      }
      v87 = 0LL;
      TickCount64 = GetTickCount64();
      v25 = TickCount64;
      if ( a12 )
      {
        for ( i = 0; i < *(_DWORD *)a12; ++i )
        {
          v51 = 0LL;
          if ( i >= 0 )
            v51 = (_QWORD *)(*(_QWORD *)(a12 + 8) + (unsigned int)(*(_DWORD *)(a12 + 20) * i));
          v52 = *(_QWORD *)&v88.Data1 - *v51;
          if ( *(_QWORD *)&v88.Data1 == *v51 )
            v52 = *(_QWORD *)v88.Data4 - v51[1];
          if ( !v52 )
          {
            v89 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v89);
            v27 = Microsoft::WRL::Details::MakeAndInitialize<OOPContextMenuWrapper,OOPContextMenuWrapper,_GUID const &>(
                    &v89,
                    &v88);
            if ( v27 >= 0 )
            {
              v58 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v89;
              v59 = **v89;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v87);
              v27 = v59(v58, &GUID_000214e4_0000_0000_c000_000000000046, &v87);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v89);
            goto LABEL_28;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v87);
      if ( v15 < *v12 && (v26 = *((_QWORD *)v12 + 1) + (unsigned int)(v12[5] * v15)) != 0 )
        v27 = SHExtCoCreateInstance(v26, 0LL, 1025LL, 2LL, &GUID_000214e4_0000_0000_c000_000000000046, &v87);
      else
        v27 = -2147024809;
LABEL_28:
      v65 = GetTickCount64() - TickCount64;
      if ( v65 > 0x64 )
        ContextMenuTelemetry::CoCreateInstance<_GUID const &,unsigned __int64 volatile &>(&v88, &v65);
      if ( v27 < 0 )
        goto LABEL_70;
      v28 = *(_QWORD *)&v88.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      if ( *(_QWORD *)&v88.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
        v28 = *(_QWORD *)v88.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
      if ( !v28 )
      {
        v53 = v78;
        if ( v78 )
        {
          if ( *(_QWORD *)(v78 + 8LL * v24) )
          {
            v90 = 0LL;
            QueryInterface = v87->lpVtbl->QueryInterface;
            if ( (char *)QueryInterface == (char *)CRegistryVerbsContextMenu::QueryInterface )
              v55 = CRegistryVerbsContextMenu::QueryInterface(v87, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee, &v90);
            else
              v55 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CRegistryVerbsContextMenu **))QueryInterface)(
                      v87,
                      &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
                      &v90);
            if ( v55 >= 0 )
            {
              v56 = *(__int64 (__fastcall **)(CRegistryVerbsContextMenu *, struct IAssociationElement *))(*(_QWORD *)v90 + 24LL);
              v57 = *(struct IAssociationElement **)(v53 + 8LL * v24);
              if ( v56 == CRegistryVerbsContextMenu::SetAssocElement )
                CRegistryVerbsContextMenu::SetAssocElement(v90, v57);
              else
                v56(v90, v57);
            }
            if ( v90 )
              (*(void (__fastcall **)(CRegistryVerbsContextMenu *))(*(_QWORD *)v90 + 16LL))(v90);
          }
        }
      }
      TickCount64 = GetTickCount64();
      v29 = v24;
      v30 = v79;
      inited = IShellExtInit_Initialize(v87, v81, v80, *(HKEY *)(v79 + 8 * v29));
      v65 = GetTickCount64() - TickCount64;
      if ( v65 > 0x64 )
        ContextMenuTelemetry::IShellExtInit_Initialize<_GUID const &,unsigned __int64 volatile &>(&v88, &v65);
      if ( inited < 0 )
        goto LABEL_70;
      StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s", v92);
      memset(&punk[1], 0, 32);
      punk[0] = v87;
      LODWORD(punk[2]) = SHGetObjectCompatFlags(0LL, &v88);
      if ( SLOBYTE(punk[2]) >= 0 )
        IUnknown_SetSite(punk[0], punkSite);
      if ( v73 )
        HIDWORD(punk[4]) = RegQueryValueExW(*(HKEY *)(v30 + 8 * v29), L"NoRecentDocs", 0LL, 0LL, 0LL, 0LL) != 0;
      else
        HIDWORD(punk[4]) = 0;
      v32 = a8 & 0xFFFFFD7F;
      if ( ((__int64)punk[2] & 0x1000) == 0 )
        v32 = a8;
      pvData = 0;
      pcbData[0] = 4;
      ValueW = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, L"flags", 0x10u, 0LL, &pvData, pcbData);
      v34 = ValueW < 0;
      if ( ValueW > 0 )
        v34 = 1;
      v35 = v68;
      if ( v34 || (v60 = *(unsigned int **)(v68 + 24)) == 0LL || pvData >= *v60 )
      {
        v36 = MenuPosFromID + *(_DWORD *)(v68 + 8);
      }
      else
      {
        v61 = v60[2 * pvData + 2] & 1;
        v36 = v61 + GetMenuPosFromID(*(HMENU *)v68, v60[2 * pvData + 1]);
        v35 = v68;
      }
      MenuItemCount = 0;
      v38 = *(_QWORD *)&v88.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      if ( *(_QWORD *)&v88.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
        v38 = *(_QWORD *)v88.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
      if ( !v38 )
      {
        id = GetMenuItemID(*(HMENU *)v35, v36);
        if ( id == -1 )
          MenuItemCount = GetMenuItemCount(*(HMENU *)v35);
      }
      TickCount64 = GetTickCount64();
      v39 = v87->lpVtbl[1].QueryInterface;
      phkResult = *(_DWORD *)(v35 + 16);
      if ( (char *)v39 == (char *)CRegistryVerbsContextMenu::QueryContextMenu )
      {
        ContextMenu = CRegistryVerbsContextMenu::QueryContextMenu(
                        (CRegistryVerbsContextMenu *)v87,
                        *(HMENU *)v35,
                        v36,
                        v13,
                        phkResult,
                        v32);
      }
      else
      {
        v49 = *(HMENU *)v35;
        if ( (char *)v39 == (char *)CPinnedList::QueryContextMenu )
          ContextMenu = CPinnedList::QueryContextMenu((CPinnedList *)v87, v49, v36, v13, phkResult, v32);
        else
          ContextMenu = ((__int64 (__fastcall *)(struct IUnknown *, HMENU, _QWORD, _QWORD, unsigned int, int))v39)(
                          v87,
                          v49,
                          v36,
                          v13,
                          phkResult,
                          v32);
      }
      v41 = ContextMenu;
      v42 = GetTickCount64();
      if ( v42 - v25 > 0x64 )
        RegisterSlowContextMenuEntry(&v88, v42 - v25);
      v65 = v42 - TickCount64;
      if ( v42 - TickCount64 > 0x64 )
        ContextMenuTelemetry::QueryContextMenu<_GUID const &,unsigned __int64 volatile &>(&v88, &v65);
      if ( v41 >= 0 && (_WORD)v41 )
      {
        LODWORD(punk[1]) = v13 - v71;
        HIDWORD(punk[1]) = (unsigned __int16)v41 + v13 - v71;
        *(struct _GUID *)((char *)&punk[2] + 4) = v88;
        if ( DSA_InsertItem(hdsaa, 0x7FFFFFFF, punk) == -1 )
        {
          if ( SLOBYTE(punk[2]) >= 0 )
            IUnknown_SetSite(punk[0], 0LL);
        }
        else
        {
          ((void (__fastcall *)(struct IUnknown *))v87->lpVtbl->AddRef)(v87);
        }
        v13 += (unsigned __int16)v41;
        v19 = *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
        v20 = *(_QWORD *)CLSID_ShellFileDefExt.Data4;
        v43 = *(_QWORD *)&v88.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
        if ( *(_QWORD *)&v88.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
          v43 = *(_QWORD *)v88.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
        if ( v43 )
        {
          MenuPosFromID = v63;
          if ( !v63 )
          {
            MenuPosFromID = GetMenuDefaultItem(*(HMENU *)v68, 1u, 0) == 0;
            v63 = MenuPosFromID;
            v20 = *(_QWORD *)CLSID_ShellFileDefExt.Data4;
            v19 = *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
          }
          v44 = 0;
          v64 = 0;
          goto LABEL_71;
        }
        v45 = (HMENU *)v68;
        if ( GetMenuDefaultItem(*(HMENU *)v68, 1u, 0) != -1 )
        {
          v46 = *v45;
          if ( id == -1 )
            MenuPosFromID = GetMenuItemCount(v46) - MenuItemCount + v63;
          else
            MenuPosFromID = GetMenuPosFromID(v46, id);
          v63 = MenuPosFromID;
          goto LABEL_70;
        }
      }
      else if ( SLOBYTE(punk[2]) >= 0 )
      {
        IUnknown_SetSite(punk[0], 0LL);
      }
      MenuPosFromID = v63;
LABEL_70:
      v44 = v64;
      v19 = *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      v20 = *(_QWORD *)CLSID_ShellFileDefExt.Data4;
LABEL_71:
      v47 = v87;
      if ( v87 )
      {
        v87 = 0LL;
        ((void (__fastcall *)(struct IUnknown *))v47->lpVtbl->Release)(v47);
        v20 = *(_QWORD *)CLSID_ShellFileDefExt.Data4;
        v19 = *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      }
      v24 = ++v66;
      v12 = v84;
      v16 = v76;
      if ( !v44 )
        break;
    }
    v17 = v72;
LABEL_12:
    v76 = --v16;
    --v15;
  }
  while ( v15 >= 0 );
  return v13;
}
