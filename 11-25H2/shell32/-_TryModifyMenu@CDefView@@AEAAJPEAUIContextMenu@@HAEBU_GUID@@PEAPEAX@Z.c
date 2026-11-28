/*
 * XREFs of ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x1801A49C0
 * Callers:
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005268C (-_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x18021B79C (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800519D0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180063240 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_TryModifyMenu(
        CDefView *this,
        struct IContextMenu *a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  struct IDataObject *v9; // r8
  int ItemObject; // ebx
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h] BYREF
  struct IDataObject *v14; // [rsp+30h] [rbp-10h] BYREF

  ppvOut = 0LL;
  *a5 = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 80),
         (const GUID *const)&SID_SShellFolderViewCM,
         &GUID_26b79130_4c9f_4424_aefb_52cc63f4d3c6,
         &ppvOut) < 0 )
    return ((unsigned int (__fastcall *)(struct IContextMenu *, const struct _GUID *, void **))a2->lpVtbl->QueryInterface)(
             a2,
             a4,
             a5);
  v9 = 0LL;
  v14 = 0LL;
  if ( !a3 )
  {
    ItemObject = CDefView::GetItemObject(this, 1LL, &GUID_0000010e_0000_0000_c000_000000000046, (void **)&v14);
    if ( ItemObject < 0 )
      goto LABEL_8;
    v9 = v14;
  }
  IShellExtInit_Initialize((struct IUnknown *)ppvOut, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 101), v9, 0LL);
  v13 = 0LL;
  ItemObject = (*(__int64 (__fastcall **)(void *, struct IContextMenu *, __int64 *))(*(_QWORD *)ppvOut + 24LL))(
                 ppvOut,
                 a2,
                 &v13);
  if ( ItemObject >= 0 )
  {
    ItemObject = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v13)(v13, a4, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  SafeRelease<IViewSettings>((__int64 *)&v14);
LABEL_8:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( ItemObject < 0 )
    return ((unsigned int (__fastcall *)(struct IContextMenu *, const struct _GUID *, void **))a2->lpVtbl->QueryInterface)(
             a2,
             a4,
             a5);
  return (unsigned int)ItemObject;
}
