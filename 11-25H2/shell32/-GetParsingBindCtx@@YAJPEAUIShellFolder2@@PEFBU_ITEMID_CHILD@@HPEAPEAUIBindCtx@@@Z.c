/*
 * XREFs of ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18001FFDC
 * Callers:
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x18001FB3C (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x180072168 (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x180089674 (-GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z.c)
 *     SimpleToRealIDListWithContext @ 0x180552730 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1800201C0 (-GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180049C80 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     BindCtx_SetMode_0 @ 0x18024BD44 (BindCtx_SetMode_0.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x18024EFD0 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetParsingBindCtx(
        struct IShellFolder2 *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct IBindCtx **a4)
{
  HRESULT (__stdcall *GetDetailsEx)(IShellFolder2 *, LPCITEMIDLIST, const SHCOLUMNID *, VARIANT *); // rax
  int Details; // eax
  HRESULT v10; // ebx
  HRESULT v11; // eax
  __int64 v12; // rdx
  HRESULT v13; // eax
  __int64 v15; // rcx
  struct IBindCtx *v16; // rcx
  struct IBindCtx *v17; // [rsp+30h] [rbp-D0h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+50h] [rbp-B0h] BYREF

  v17 = 0LL;
  GetDetailsEx = this->lpVtbl->GetDetailsEx;
  memset(&pvarg, 0, sizeof(pvarg));
  if ( (char *)GetDetailsEx == (char *)CMergedFolder::GetDetailsEx )
    Details = CMergedFolder::GetDetailsEx((CMergedFolder *)this, a2, &PKEY_ParsingBindContext.fmtid, &pvarg);
  else
    Details = ((__int64 (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANTARG *))GetDetailsEx)(
                this,
                a2,
                &PKEY_ParsingBindContext,
                &pvarg);
  if ( Details >= 0 )
  {
    v10 = -2147467262;
    if ( pvarg.vt != 13 && pvarg.vt != 9 || !pvarg.llVal )
      goto LABEL_8;
    v11 = (**(__int64 (__fastcall ***)(LONGLONG, GUID *, struct IBindCtx **))pvarg.llVal)(
            pvarg.llVal,
            &GUID_0000000e_0000_0000_c000_000000000046,
            &v17);
    goto LABEL_7;
  }
  if ( ((int (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANTARG *))this->lpVtbl->GetDetailsEx)(
         this,
         a2,
         &PKEY_FindData,
         &pvarg) >= 0 )
  {
    memset_0(&pv, 0, sizeof(pv));
    v10 = VariantToBuffer(&pvarg, &pv, 0x250u);
    if ( v10 < 0 )
      goto LABEL_8;
    v11 = _CreateFileSysBindCtx(v16, &pv, &v17);
LABEL_7:
    v10 = v11;
LABEL_8:
    VariantClear(&pvarg);
    goto LABEL_9;
  }
  v10 = SHCreateOriginalItemBindCtx(v15, this, a2);
LABEL_9:
  if ( v10 >= 0 )
  {
    if ( a3 )
      v13 = ((__int64 (__fastcall *)(struct IBindCtx *, GUID *, struct IBindCtx **))v17->lpVtbl->QueryInterface)(
              v17,
              &GUID_0000000e_0000_0000_c000_000000000046,
              a4);
    else
      v13 = BindCtx_SetMode_0(v17, v12, a4);
    v10 = v13;
    ((void (__fastcall *)(struct IBindCtx *))v17->lpVtbl->Release)(v17);
  }
  return (unsigned int)v10;
}
