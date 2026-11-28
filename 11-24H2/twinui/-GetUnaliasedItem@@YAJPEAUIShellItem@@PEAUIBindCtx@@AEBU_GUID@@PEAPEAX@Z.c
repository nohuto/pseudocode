/*
 * XREFs of ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802ADC00
 * Callers:
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1802BB3C8 (-GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 * Callees:
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x1802AD7CC (-GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetUnaliasedItem(struct IShellItem *a1, struct IBindCtx *a2, const struct _GUID *a3, void **a4)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int ParsingBindCtxFromItem; // ebx
  struct IShellItemVtbl *v8; // rax
  PCWSTR pszPath[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+70h] [rbp+28h] BYREF
  void *ppv; // [rsp+78h] [rbp+30h] BYREF
  const struct _GUID *v13; // [rsp+80h] [rbp+38h] BYREF
  IBindCtx *pbc; // [rsp+88h] [rbp+40h] BYREF

  v13 = a3;
  ppv = a2;
  *a4 = 0LL;
  lpVtbl = a1->lpVtbl;
  v11 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
         &v11) < 0 )
    goto LABEL_5;
  v13 = 0LL;
  ParsingBindCtxFromItem = (*(__int64 (__fastcall **)(__int64, const struct _GUID **))(*(_QWORD *)v11 + 32LL))(
                             v11,
                             &v13);
  if ( ParsingBindCtxFromItem >= 0 )
  {
    ParsingBindCtxFromItem = (**(__int64 (__fastcall ***)(const struct _GUID *, GUID *, void **))&v13->Data1)(
                               v13,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               a4);
    (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v13->Data1 + 16LL))(v13);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  if ( ParsingBindCtxFromItem < 0 )
  {
LABEL_5:
    v8 = a1->lpVtbl;
    pszPath[0] = 0LL;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, PCWSTR *))v8->GetDisplayName)(a1, 2147844096LL, pszPath) < 0 )
      return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, void **))a1->lpVtbl->QueryInterface)(
               a1,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a4);
    pbc = 0LL;
    ParsingBindCtxFromItem = GetParsingBindCtxFromItem(a1, 1LL, &pbc);
    if ( ParsingBindCtxFromItem >= 0 )
    {
      ppv = 0LL;
      ParsingBindCtxFromItem = SHCreateItemFromParsingName(
                                 pszPath[0],
                                 pbc,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &ppv);
      if ( ParsingBindCtxFromItem >= 0 )
      {
        LODWORD(v13) = 0;
        if ( (*(unsigned int (__fastcall **)(void *, struct IShellItem *, __int64, const struct _GUID **))(*(_QWORD *)ppv + 56LL))(
               ppv,
               a1,
               0x10000000LL,
               &v13) )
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
      ((void (__fastcall *)(IBindCtx *))pbc->Release)(pbc);
    }
    CoTaskMemFree((LPVOID)pszPath[0]);
    if ( ParsingBindCtxFromItem < 0 )
      return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, void **))a1->lpVtbl->QueryInterface)(
               a1,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a4);
  }
  return (unsigned int)ParsingBindCtxFromItem;
}
