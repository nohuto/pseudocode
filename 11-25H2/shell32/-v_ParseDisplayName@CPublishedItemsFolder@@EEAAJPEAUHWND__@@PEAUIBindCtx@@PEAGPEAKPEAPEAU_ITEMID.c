/*
 * XREFs of ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18045A370
 * Callers:
 *     <none>
 * Callees:
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x180071470 (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D7F40 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800E9284 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18012910C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x180167AB0 (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?BindCtx_GetFolderEnumMode@@YA?AW4FOLDER_ENUM_MODE@@PEAUIBindCtx@@@Z @ 0x180456094 (-BindCtx_GetFolderEnumMode@@YA-AW4FOLDER_ENUM_MODE@@PEAUIBindCtx@@@Z.c)
 *     ?CreateItemFromData@CPublishedItemsFolder@@QEAAJPEAUIPublishedItemDescription@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180456364 (-CreateItemFromData@CPublishedItemsFolder@@QEAAJPEAUIPublishedItemDescription@@W4FOLDER_ENUM_MOD.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180456EC0 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELA.c)
 *     ?GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180457518 (-GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180458614 (-_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMI.c)
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805C0AF4 (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 *     ?_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1805C1140 (-_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_ParseDisplayName(
        CPublishedItemsFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  int ObjectFromBindCtx; // ebx
  enum FOLDER_ENUM_MODE FolderEnumMode; // eax
  __int64 v14; // rax
  unsigned int v15; // r15d
  unsigned __int64 v16; // r8
  WCHAR *v17; // r15
  unsigned int v18; // esi
  const struct _GUID *v19; // rdx
  int v20; // r12d
  enum FOLDER_ENUM_MODE v21; // eax
  unsigned int *v22; // r12
  unsigned __int16 *v23; // rsi
  struct _ITEMIDLIST_RELATIVE *v24; // rax
  unsigned __int16 *v26; // [rsp+40h] [rbp-51h] BYREF
  unsigned int *v27; // [rsp+50h] [rbp-41h]
  HWND v28; // [rsp+58h] [rbp-39h]
  struct IPropertyStore *v29; // [rsp+60h] [rbp-31h] BYREF
  LPITEMIDLIST pidl; // [rsp+68h] [rbp-29h] BYREF
  LPCWSTR pszStr2; // [rsp+70h] [rbp-21h] BYREF
  LPCWSTR pszStr1; // [rsp+78h] [rbp-19h] BYREF
  LPITEMIDLIST v33; // [rsp+80h] [rbp-11h] BYREF

  v28 = a2;
  v27 = a7;
  if ( a6 )
  {
    *a6 = 0LL;
    if ( (unsigned int)BindCtx_ContainsObject(a3, L"ParseOriginalItem") )
    {
      pidl = 0LL;
      v29 = 0LL;
      ObjectFromBindCtx = GetObjectFromBindCtx(
                            a3,
                            L"ParseOriginalItem",
                            &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                            (void **)&v29);
      if ( ObjectFromBindCtx >= 0 )
      {
        ObjectFromBindCtx = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD, _QWORD, LPITEMIDLIST *))v29->lpVtbl->GetAt)(
                              v29,
                              0LL,
                              0LL,
                              &pidl);
        ((void (__fastcall *)(struct IPropertyStore *))v29->lpVtbl->Release)(v29);
      }
      if ( ObjectFromBindCtx >= 0 )
      {
        v29 = 0LL;
        ObjectFromBindCtx = CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorageFromIDList(
                              (__int64)pidl,
                              (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                              &v29);
        if ( ObjectFromBindCtx >= 0 )
        {
          pszStr2 = 0LL;
          FolderEnumMode = (unsigned int)BindCtx_GetFolderEnumMode(a3);
          ObjectFromBindCtx = CPublishedItemsFolder::_CreateItemId(
                                (CPublishedItemsFolder *)((char *)this - 48),
                                v29,
                                FolderEnumMode,
                                (struct _ITEMID_CHILD **)&pszStr2);
          if ( ObjectFromBindCtx >= 0 )
            *a6 = (struct _ITEMIDLIST_RELATIVE *)pszStr2;
          ((void (__fastcall *)(struct IPropertyStore *))v29->lpVtbl->Release)(v29);
        }
        ILFree(pidl);
      }
    }
    else
    {
      pszStr2 = 0LL;
      v14 = -1LL;
      do
        ++v14;
      while ( a4[v14] );
      v15 = v14 + 1;
      ObjectFromBindCtx = _AllocStringWorker<CTLocalAllocPolicy>(
                            v11,
                            v10,
                            0LL,
                            (unsigned int)(v14 + 1),
                            1LL,
                            (STRSAFE_LPWSTR *)&pszStr2);
      if ( ObjectFromBindCtx >= 0 )
      {
        v16 = v15;
        v26 = a4;
        v17 = (WCHAR *)pszStr2;
        v18 = 0;
        ObjectFromBindCtx = NextSegment((const unsigned __int16 **)&v26, (char *)pszStr2, v16, 0);
        if ( ObjectFromBindCtx >= 0 )
        {
          pszStr2 = 0LL;
          ObjectFromBindCtx = CPublishedItemsFolder::GetUserFilesDescription(
                                (CPublishedItemsFolder *)((char *)this - 48),
                                v19,
                                (void **)&pszStr2);
          if ( ObjectFromBindCtx >= 0 )
          {
            ObjectFromBindCtx = -2147467259;
            pidl = 0LL;
            v20 = 0;
            v29 = 0LL;
            do
            {
              if ( (*(int (__fastcall **)(LPCWSTR, _QWORD, GUID *, struct IPropertyStore **))(*(_QWORD *)pszStr2 + 80LL))(
                     pszStr2,
                     v18,
                     &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
                     &v29) < 0 )
                break;
              v33 = 0LL;
              if ( ((int (__fastcall *)(struct IPropertyStore *, GUID *, LPITEMIDLIST *))v29->lpVtbl->GetValue)(
                     v29,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v33) >= 0 )
              {
                pszStr1 = 0LL;
                if ( (*(int (__fastcall **)(LPITEMIDLIST, __int64, LPCWSTR *))(*(_QWORD *)&v33->mkid.cb + 40LL))(
                       v33,
                       2147581953LL,
                       &pszStr1) >= 0 )
                {
                  if ( !StrCmpICW(pszStr1, v17) )
                  {
                    v20 = 1;
                    v21 = (unsigned int)BindCtx_GetFolderEnumMode(a3);
                    ObjectFromBindCtx = CPublishedItemsFolder::CreateItemFromData(
                                          (CPublishedItemsFolder *)((char *)this - 48),
                                          (struct IPublishedItemDescription *)v29,
                                          v21,
                                          (struct _ITEMID_CHILD **)&pidl);
                  }
                  CoTaskMemFree((LPVOID)pszStr1);
                }
                (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&v33->mkid.cb + 16LL))(v33);
              }
              ((void (__fastcall *)(struct IPropertyStore *))v29->lpVtbl->Release)(v29);
              ++v18;
            }
            while ( !v20 );
            v22 = v27;
            if ( ObjectFromBindCtx >= 0 )
            {
              v23 = v26;
              if ( v26 )
              {
                pszStr1 = 0LL;
                ObjectFromBindCtx = CLibrariesFolderBase::_OnBindToObject(
                                      this,
                                      0LL,
                                      (const struct _ITEMIDLIST_RELATIVE *)pidl,
                                      0LL,
                                      &GUID_000214e6_0000_0000_c000_000000000046,
                                      (void **)&pszStr1);
                if ( ObjectFromBindCtx >= 0 )
                {
                  v33 = 0LL;
                  ObjectFromBindCtx = (*(__int64 (__fastcall **)(LPCWSTR, HWND, struct IBindCtx *, unsigned __int16 *, _QWORD, LPITEMIDLIST *, unsigned int *))(*(_QWORD *)pszStr1 + 24LL))(
                                        pszStr1,
                                        v28,
                                        a3,
                                        v23,
                                        0LL,
                                        &v33,
                                        v22);
                  if ( ObjectFromBindCtx >= 0 )
                  {
                    ObjectFromBindCtx = SHILCombine(pidl, v33, a6);
                    ILFree(v33);
                  }
                  (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszStr1 + 16LL))(pszStr1);
                }
              }
              else
              {
                if ( v27 )
                  CLibrariesFolderBase::_OnGetAttributesOf(
                    this,
                    0LL,
                    1u,
                    (const struct _ITEMID_CHILD *const *)&pidl,
                    v27);
                v24 = (struct _ITEMIDLIST_RELATIVE *)pidl;
                pidl = 0LL;
                *a6 = v24;
              }
              ILFree(pidl);
            }
            (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszStr2 + 16LL))(pszStr2);
          }
        }
        LocalFree(v17);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)ObjectFromBindCtx;
}
