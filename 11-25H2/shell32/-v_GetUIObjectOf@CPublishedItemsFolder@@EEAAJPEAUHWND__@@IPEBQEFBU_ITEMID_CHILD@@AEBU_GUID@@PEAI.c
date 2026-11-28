/*
 * XREFs of ?v_GetUIObjectOf@CPublishedItemsFolder@@EEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18045A1D0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180073460 (SHCreateDefaultContextMenu.c)
 *     __ @ 0x1800A9270 (__.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180459050 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_GetUIObjectOf(
        CPublishedItemsFolder *this,
        HWND a2,
        UINT a3,
        const struct _ITEMID_CHILD *const *a4,
        struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  int TargetItemForIDList; // ebx
  _QWORD *v9; // rcx
  __int64 v10; // r10
  LPCITEMIDLIST *v11; // r11
  HWND v13; // r8
  IShellFolder *v14; // r10
  LPCITEMIDLIST *v15; // r11
  const ITEMIDLIST *v16; // rdx
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-41h] BYREF
  void *v19; // [rsp+80h] [rbp+Fh] BYREF

  *ppv = 0LL;
  TargetItemForIDList = -2147467262;
  if ( _(riid, &GUID_0000010e_0000_0000_c000_000000000046) )
    return (unsigned int)SHCreateDataObject(*(LPCITEMIDLIST *)(v10 + 136), a3, v11, 0LL, riid, ppv);
  if ( a3 == 1 )
  {
    if ( _(v9, &IID_IContextMenu) )
    {
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = 0LL;
      pdcm.hwnd = v13;
      if ( v14 == (IShellFolder *)48 )
        pdcm.psf = 0LL;
      else
        pdcm.psf = v14 + 4;
      memset(&pdcm.punkAssociationInfo, 0, 24);
      *(_QWORD *)&pdcm.cidl = 1LL;
      pdcm.apidl = v15;
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    }
    v16 = *v15;
    v19 = 0LL;
    TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                            (LPCITEMIDLIST *)&v14[-6],
                            v16,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            &v19);
    if ( TargetItemForIDList >= 0 )
    {
      TargetItemForIDList = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, struct _GUID *, void **))(*(_QWORD *)v19 + 24LL))(
                              v19,
                              0LL,
                              &BHID_SFUIObject,
                              riid,
                              ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
    }
  }
  return (unsigned int)TargetItemForIDList;
}
