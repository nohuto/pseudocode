/*
 * XREFs of ?GetUIObjectOf@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18043C6C0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x1800D7ECC (SHFullIDListFromFolderAndRelativeItem.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x18043CE3C (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        __int64 a3,
        const struct _ITEMID_CHILD *const *a4,
        GUID *rguid1,
        unsigned int *a6,
        void **ppv)
{
  int FolderForItem; // ebx
  LPCITEMIDLIST *v10; // r10
  UINT v11; // r11d
  CAppSuggestedLocationsFolder *v12; // rcx
  const struct _ITEMID_CHILD **v13; // r10
  const struct _ITEMID_CHILD *v14; // rdx
  GUID *v15; // rdx
  LPITEMIDLIST v16; // rcx
  ITEMIDLIST *v17; // rcx
  CAppSuggestedLocationsFolder *v18; // rcx
  const struct _ITEMID_CHILD **v19; // r10
  const struct _ITEMID_CHILD *v20; // rdx
  int v21; // eax
  const struct _ITEMID_CHILD *v22; // rdx
  struct _ITEMID_CHILD *v24; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST v26; // [rsp+50h] [rbp-20h] BYREF
  void *v27; // [rsp+58h] [rbp-18h] BYREF
  int v28; // [rsp+60h] [rbp-10h] BYREF

  FolderForItem = -2147467263;
  if ( !IsEqualGUID(rguid1, &IID_IDataObject) )
  {
    if ( v11 != 1 )
      return (unsigned int)FolderForItem;
    if ( IsEqualGUID(rguid1, &IID_IShellLinkW) )
    {
      v14 = *v13;
      v26 = 0LL;
      v24 = 0LL;
      FolderForItem = CAppSuggestedLocationsFolder::_CreateFolderForItem(
                        v12,
                        v14,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        (void **)&v26,
                        &v24);
      if ( FolderForItem < 0 )
        return (unsigned int)FolderForItem;
      v28 = 0x20000000;
      FolderForItem = (*(__int64 (__fastcall **)(LPITEMIDLIST, __int64, struct _ITEMID_CHILD **, int *))(*(_QWORD *)&v26->mkid.cb + 72LL))(
                        v26,
                        1LL,
                        &v24,
                        &v28);
      if ( FolderForItem >= 0 )
      {
        pidl = 0LL;
        FolderForItem = SHFullIDListFromFolderAndRelativeItem(
                          (IUnknown *)v26,
                          v24,
                          (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
        if ( FolderForItem >= 0 )
        {
          v27 = 0LL;
          v15 = &CLSID_FolderShortcut;
          if ( (v28 & 0x20000000) == 0 )
            v15 = &CLSID_ShellLink;
          FolderForItem = SHCoCreateInstance(0LL, v15, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, &v27);
          if ( FolderForItem >= 0 )
          {
            FolderForItem = (*(__int64 (__fastcall **)(void *, LPITEMIDLIST))(*(_QWORD *)v27 + 40LL))(v27, pidl);
            if ( FolderForItem >= 0 )
              FolderForItem = (**(__int64 (__fastcall ***)(void *, GUID *, void **))v27)(v27, rguid1, ppv);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
          }
          ILFree(pidl);
        }
      }
      v16 = v26;
    }
    else
    {
      if ( IsEqualGUID(rguid1, &IID_IContextMenu)
        || IsEqualGUID(rguid1, &IID_IContextMenu2)
        || IsEqualGUID(rguid1, &IID_IContextMenu3) )
      {
        v22 = *v19;
        v24 = 0LL;
        v26 = 0LL;
        FolderForItem = CAppSuggestedLocationsFolder::_CreateFolderForItem(
                          v18,
                          v22,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          (void **)&v24,
                          (struct _ITEMID_CHILD **)&v26);
        if ( FolderForItem < 0 )
          return (unsigned int)FolderForItem;
        pidl = 0LL;
        FolderForItem = (*(__int64 (__fastcall **)(struct _ITEMID_CHILD *, HWND, __int64, LPITEMIDLIST *, GUID *, unsigned int *, LPITEMIDLIST *))(*(_QWORD *)v24 + 80LL))(
                          v24,
                          a2,
                          1LL,
                          &v26,
                          &GUID_000214e4_0000_0000_c000_000000000046,
                          a6,
                          &pidl);
        if ( FolderForItem >= 0 )
        {
          FolderForItem = (**(__int64 (__fastcall ***)(LPITEMIDLIST, GUID *, void **))&pidl->mkid.cb)(pidl, rguid1, ppv);
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
        }
        (*(void (__fastcall **)(struct _ITEMID_CHILD *))(*(_QWORD *)v24 + 16LL))(v24);
        v17 = v26;
LABEL_26:
        ILFree(v17);
        return (unsigned int)FolderForItem;
      }
      v20 = *v19;
      pidl = 0LL;
      v24 = 0LL;
      FolderForItem = CAppSuggestedLocationsFolder::_CreateFolderForItem(
                        v18,
                        v20,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        (void **)&pidl,
                        &v24);
      if ( FolderForItem < 0 )
        return (unsigned int)FolderForItem;
      v21 = (*(__int64 (__fastcall **)(LPITEMIDLIST, HWND, __int64, struct _ITEMID_CHILD **, GUID *, unsigned int *, void **))(*(_QWORD *)&pidl->mkid.cb + 80LL))(
              pidl,
              a2,
              1LL,
              &v24,
              rguid1,
              a6,
              ppv);
      v16 = pidl;
      FolderForItem = v21;
    }
    (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&v16->mkid.cb + 16LL))(v16);
    v17 = (ITEMIDLIST *)v24;
    goto LABEL_26;
  }
  return (unsigned int)SHCreateDataObject(this[8], v11, v10, 0LL, rguid1, ppv);
}
