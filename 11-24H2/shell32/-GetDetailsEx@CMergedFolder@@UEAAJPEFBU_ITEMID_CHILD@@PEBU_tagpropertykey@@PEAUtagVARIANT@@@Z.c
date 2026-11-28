/*
 * XREFs of ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180023450
 * Callers:
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18002326C (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?GetValue@CCDBurnFolderPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803F39C0 (-GetValue@CCDBurnFolderPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x1800406C8 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18004074C (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z @ 0x180153080 (-_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1801A0FC0 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x1803EE410 (-_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::GetDetailsEx(
        LPCITEMIDLIST *this,
        const struct _ITEMID_CHILD *a2,
        GUID *rguid1,
        struct tagVARIANT *a4)
{
  LPITEMIDLIST v8; // r15
  signed int v9; // eax
  int WhichFolderColumn; // ebx
  __int64 v11; // rax
  int (__fastcall ***llVal)(_QWORD, GUID *, LPITEMIDLIST *); // rcx
  IShellFolder *v13; // rdx
  ITEMIDLIST *v14; // rcx
  struct IShellFolder *v16; // rdx
  struct IShellFolder *ppvItem; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v20[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( rguid1[1].Data1 != 3 || !IsEqualGUID(rguid1, &PKEY_WhichFolder) )
  {
    v19[0] = 0LL;
    v8 = 0LL;
    ppvItem = 0LL;
    pidl = 0LL;
    if ( a2 )
    {
      v9 = CMergedFolder::_NamespaceForItem(
             (CMergedFolder *)this,
             a2,
             0x1000u,
             0x1000u,
             &ppvItem,
             (struct _ITEMID_CHILD **)&pidl,
             0LL,
             0);
      if ( v9 >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, _QWORD *))ppvItem->lpVtbl->QueryInterface)(
               ppvItem,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               v19);
        WhichFolderColumn = v9;
        if ( v9 < 0 )
        {
          v14 = pidl;
          goto LABEL_21;
        }
      }
      v8 = pidl;
    }
    else
    {
      if ( (int)CMergedFolder::_FindNamespace(
                  (CMergedFolder *)this,
                  0x1000u,
                  0x1000u,
                  (unsigned int)a4,
                  (struct CMergedFldrNamespace **)&ppvItem) < 0 )
      {
        v16 = (struct IShellFolder *)CMergedFolder::_Namespace((CMergedFolder *)this, 0);
        v9 = v16 == 0LL ? 0x80004005 : 0;
        if ( !v16 )
          goto LABEL_5;
      }
      else
      {
        v16 = ppvItem;
      }
      v9 = (*(__int64 (__fastcall **)(struct IShellFolderVtbl *, GUID *, _QWORD *))v16->lpVtbl->QueryInterface)(
             v16->lpVtbl,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             v19);
    }
LABEL_5:
    WhichFolderColumn = v9;
    if ( v9 < 0 )
      return (unsigned int)WhichFolderColumn;
    WhichFolderColumn = (*(__int64 (__fastcall **)(_QWORD, LPITEMIDLIST, GUID *, struct tagVARIANT *))(*(_QWORD *)v19[0] + 136LL))(
                          v19[0],
                          v8,
                          rguid1,
                          a4);
    if ( WhichFolderColumn >= 0 && rguid1[1].Data1 == 100 )
    {
      v11 = *(_QWORD *)&rguid1->Data1 - *(_QWORD *)&PKEY_ParsingBindContext.fmtid.Data1;
      if ( *(_QWORD *)&rguid1->Data1 == *(_QWORD *)&PKEY_ParsingBindContext.fmtid.Data1 )
        v11 = *(_QWORD *)rguid1->Data4 - *(_QWORD *)PKEY_ParsingBindContext.fmtid.Data4;
      if ( !v11 )
      {
        pidl = 0LL;
        if ( a4->vt == 13 || a4->vt == 9 )
        {
          llVal = (int (__fastcall ***)(_QWORD, GUID *, LPITEMIDLIST *))a4->llVal;
          if ( llVal )
          {
            if ( (**llVal)(llVal, &GUID_0000000e_0000_0000_c000_000000000046, &pidl) >= 0 )
            {
              ppvItem = 0LL;
              if ( this )
                v13 = (IShellFolder *)(this + 2);
              else
                v13 = 0LL;
              if ( SHCreateItemWithParent(
                     this[11],
                     v13,
                     (LPCITEMIDLIST)a2,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)&ppvItem) >= 0 )
              {
                (*(void (__fastcall **)(LPITEMIDLIST, const wchar_t *, struct IShellFolder *))(*(_QWORD *)&pidl->mkid.cb
                                                                                             + 72LL))(
                  pidl,
                  L"MergedFolderChildItem",
                  ppvItem);
                ((void (__fastcall *)(struct IShellFolder *))ppvItem->lpVtbl->Release)(ppvItem);
              }
              (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
            }
          }
        }
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19[0] + 16LL))(v19[0]);
    v14 = v8;
LABEL_21:
    ILFree(v14);
    return (unsigned int)WhichFolderColumn;
  }
  WhichFolderColumn = CMergedFolder::_GetWhichFolderColumn((CMergedFolder *)this, a2, v20, (int)a4);
  if ( WhichFolderColumn >= 0 )
    return (unsigned int)InitVariantFromString(v20, a4);
  return (unsigned int)WhichFolderColumn;
}
