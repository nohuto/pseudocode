/*
 * XREFs of ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AF058
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x1800AE430 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 *     ?GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z @ 0x1800AEFB8 (-GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z.c)
 *     ?RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1800B089C (-RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIProperty.c)
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1802C8408 (-GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F153C (-_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x18037FDC8 (-_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDI.c)
 * Callees:
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x1800AF244 (-GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetUnaliasedItem(struct IShellItem *a1, struct IBindCtx *a2, const struct _GUID *a3, void **a4)
{
  struct IShellItemVtbl *lpVtbl; // rax
  struct IShellItemVtbl *v7; // rax
  int v8; // edx
  HRESULT ParsingBindCtxFromItem; // ebx
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  IBindCtx *pbc; // [rsp+40h] [rbp-20h] BYREF
  PCWSTR pszPath; // [rsp+48h] [rbp-18h] BYREF
  int v15; // [rsp+50h] [rbp-10h] BYREF

  *a4 = 0LL;
  lpVtbl = a1->lpVtbl;
  v12 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
         &v12) < 0 )
    goto LABEL_2;
  ppv = 0LL;
  ParsingBindCtxFromItem = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v12 + 32LL))(v12, &ppv);
  if ( ParsingBindCtxFromItem >= 0 )
  {
    ParsingBindCtxFromItem = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(
                               ppv,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  if ( ParsingBindCtxFromItem < 0 )
  {
LABEL_2:
    v7 = a1->lpVtbl;
    pszPath = 0LL;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, PCWSTR *))v7->GetDisplayName)(a1, 2147844096LL, &pszPath) < 0 )
      return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, void **))a1->lpVtbl->QueryInterface)(
               a1,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a4);
    pbc = 0LL;
    ParsingBindCtxFromItem = GetParsingBindCtxFromItem(a1, v8, &pbc);
    if ( ParsingBindCtxFromItem >= 0 )
    {
      ppv = 0LL;
      ParsingBindCtxFromItem = SHCreateItemFromParsingName(
                                 pszPath,
                                 pbc,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &ppv);
      if ( ParsingBindCtxFromItem >= 0 )
      {
        v15 = 0;
        if ( (*(unsigned int (__fastcall **)(void *, struct IShellItem *, __int64, int *))(*(_QWORD *)ppv + 56LL))(
               ppv,
               a1,
               0x10000000LL,
               &v15) )
        {
          ParsingBindCtxFromItem = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(
                                     ppv,
                                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                     a4);
        }
        else
        {
          ParsingBindCtxFromItem = -2147467259;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
    }
    CoTaskMemFree((LPVOID)pszPath);
    if ( ParsingBindCtxFromItem < 0 )
      return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, void **))a1->lpVtbl->QueryInterface)(
               a1,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a4);
  }
  return (unsigned int)ParsingBindCtxFromItem;
}
