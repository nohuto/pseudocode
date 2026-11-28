/*
 * XREFs of SHOpenPropSheetW @ 0x180316540
 * Callers:
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x180315570 (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x180391A9C (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800660E8 (DSA_Create.c)
 *     DSA_Destroy @ 0x1800671C4 (DSA_Destroy.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800C0C0C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x1800D1450 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x1800D18D8 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     ?SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z @ 0x18017ECF4 (-SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z.c)
 *     _GetProcFromComCtl32 @ 0x180190E5C (_GetProcFromComCtl32.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x18025C630 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x18025C73C (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___3 @ 0x18031497C (MessageBoxHelper--ShellMessageBoxTextScaled___3.c)
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x180315204 (-DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@.c)
 *     ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x180315F90 (-_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x1803160BC (-_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@.c)
 *     PropertySheetW @ 0x18058C240 (PropertySheetW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall SHOpenPropSheetW(
        LPCWSTR pszCaption,
        HKEY ahkeys[],
        UINT ckeys,
        const CLSID *pclsidDefault,
        IDataObject *pdtobj,
        IShellBrowser *psb,
        LPCWSTR pStartPage)
{
  LPCWSTR v8; // r14
  const struct _ITEMIDLIST_ABSOLUTE *v12; // rax
  BOOL v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct _DCA *v16; // rsi
  __int64 v17; // r8
  UINT v18; // ebx
  HKEY *__attribute__((__org_arrdim(0,0))) v19; // r14
  HKEY v20; // rdx
  __int64 i; // rcx
  HKEY v22; // rdx
  int appended; // eax
  UINT nStartPage; // ecx
  BOOL v25; // ebx
  void (__fastcall *v26)(PROPSHEETHEADERW_V2 *); // rax
  HWND hWnd; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR v29; // [rsp+58h] [rbp-A8h]
  LPITEMIDLIST pidl; // [rsp+60h] [rbp-A0h] BYREF
  PROPSHEETHEADERW_V2 v31; // [rsp+70h] [rbp-90h] BYREF
  struct tagPOINT v32; // [rsp+D0h] [rbp-30h] BYREF
  HKEY v33[64]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v34[256]; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned __int16 v35[128]; // [rsp+3E0h] [rbp+2E0h] BYREF

  v8 = pStartPage;
  v32 = 0LL;
  v29 = pStartPage;
  Stub_GetPosition(pdtobj, 0LL, &v32);
  pidl = 0LL;
  DataObj_GetIDList(pdtobj, DOGIF_DEFAULT, &pidl);
  if ( !pszCaption )
  {
    _GetCaption(pdtobj, v35);
    pszCaption = v35;
  }
  memset_0(v33, 0, sizeof(v33));
  v12 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
  if ( !ahkeys && pidl )
  {
    ckeys = SHGetAssocKeysForIDList(pidl, v33, 64LL);
    ahkeys = v33;
    v12 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
  }
  hWnd = 0LL;
  v13 = 1;
  if ( (unsigned int)Stub_EnsureUniqueStubWithParent((HWND)&hWnd, v12, 1, v32, &hWnd) )
  {
    v13 = 0;
    memset_0(v34, 0, sizeof(v34));
    memset_0(&v31, 0, sizeof(v31));
    v31.hwndParent = hWnd;
    v31.hInstance = g_hinst;
    v31.ppsp = (LPCPROPSHEETPAGEW)v34;
    v31.dwSize = 96;
    v31.dwFlags = 33554433;
    v31.pszCaption = pszCaption;
    if ( pStartPage )
    {
      v31.dwFlags = 33554497;
      v31.pStartPage = pStartPage;
    }
    v16 = DSA_Create(16, 4);
    if ( v16 )
    {
      if ( pclsidDefault && !_(&GUID_NULL, pclsidDefault) )
        DCA_InsertItem(v16, 0x7FFFFFFF, pclsidDefault);
      v18 = 0;
      if ( ckeys )
      {
        v19 = ahkeys;
        do
        {
          v20 = *v19;
          if ( *v19 )
          {
            for ( i = 0LL; (unsigned int)i < v18; i = (unsigned int)(i + 1) )
            {
              if ( ahkeys[i] == v20 )
                goto LABEL_21;
            }
            _AddItemsFromKey((int *)v16, v20, L"shellex\\PropertySheetHandlers", 0LL, 2, 0LL, 0LL, 0, 0LL);
          }
LABEL_21:
          ++v18;
          ++v19;
        }
        while ( v18 < ckeys );
        v8 = v29;
        v22 = ahkeys[ckeys - 1];
      }
      else
      {
        v22 = 0LL;
      }
      appended = DCA_AppendClassSheetInfo(v16, v22, &v31, pdtobj);
      if ( !v8 )
      {
        nStartPage = v31.nStartPage;
        if ( appended >= 0 )
          nStartPage = appended;
        v31.nStartPage = nStartPage;
      }
      DSA_Destroy(v16);
    }
    if ( v31.nPages )
    {
      v25 = 0;
      if ( !v31.hIcon )
        v25 = _SetPropertySheetIcon(pdtobj, &pidl->mkid.cb, &v31) != 0;
      v13 = PropertySheetW(&v31) >= 0;
      if ( v25 && (v31.dwFlags & 2) != 0 )
        DestroyIcon(v31.hIcon);
    }
    else
    {
      MessageBoxHelper::ShellMessageBoxTextScaled___3(v15, v14, v17);
      v26 = (void (__fastcall *)(PROPSHEETHEADERW_V2 *))qword_18075DAD8;
      if ( qword_18075DAD8 == -1 )
      {
        GetProcFromComCtl32(&qword_18075DAD8, (const CHAR *)0xA5);
        v26 = (void (__fastcall *)(PROPSHEETHEADERW_V2 *))qword_18075DAD8;
      }
      if ( v26 )
        v26(&v31);
    }
    DestroyWindow(hWnd);
  }
  if ( ahkeys == v33 )
    SHRegCloseKeys(v33, ckeys);
  ILFree(pidl);
  return v13;
}
