/*
 * XREFs of ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z
 * Callers:
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z
 *     SimpleToRealIDListWithContext
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z
 *     ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_SetMode_0
 *     memset_0
 */

__int64 __fastcall GetParsingBindCtx(
        struct IShellFolder2 *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct IBindCtx **a4)
{
  HRESULT (__stdcall *GetDetailsEx)(IShellFolder2 *, LPCITEMIDLIST, const SHCOLUMNID *, VARIANT *); // rax
  int Details; // eax
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  __int64 v15; // rcx
  __int64 v16; // r9
  const struct _GUID *v17; // rcx
  struct IBindCtx *v18; // [rsp+30h] [rbp-D0h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+50h] [rbp-B0h] BYREF

  v18 = 0LL;
  GetDetailsEx = this->lpVtbl->GetDetailsEx;
  memset(&pvarg, 0, sizeof(pvarg));
  if ( (char *)GetDetailsEx == (char *)CMergedFolder::GetDetailsEx )
  {
    Details = CMergedFolder::GetDetailsEx(
                (LPCITEMIDLIST *)this,
                a2,
                (struct _tagpropertykey *)&PKEY_ParsingBindContext,
                &pvarg);
  }
  else
  {
    Details = ((__int64 (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANTARG *))GetDetailsEx)(
                this,
                a2,
                &PKEY_ParsingBindContext,
                &pvarg);
  }
  if ( Details >= 0 )
  {
    v10 = -2147467262;
    if ( pvarg.vt != 13 && pvarg.vt != 9 || !pvarg.llVal )
    {
      goto LABEL_8;
    }
    v11 = (**(__int64 (__fastcall ***)(LONGLONG, GUID *, struct IBindCtx **))pvarg.llVal)(
            pvarg.llVal,
            &GUID_0000000e_0000_0000_c000_000000000046,
            &v18);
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
    {
      goto LABEL_8;
    }
    v11 = _CreateFileSysBindCtx(v17, &pv, &v18);
LABEL_7:
    v10 = v11;
LABEL_8:
    VariantClear(&pvarg);
    goto LABEL_9;
  }
  v10 = SHCreateOriginalItemBindCtx(v15, (IShellFolder *)this, (const ITEMIDLIST *)a2, v16, 0, &v18);
LABEL_9:
  if ( v10 >= 0 )
  {
    if ( a3 )
    {
      v13 = ((__int64 (__fastcall *)(struct IBindCtx *, GUID *, struct IBindCtx **))v18->lpVtbl->QueryInterface)(
              v18,
              &GUID_0000000e_0000_0000_c000_000000000046,
              a4);
    }
    else
    {
      v13 = BindCtx_SetMode_0(v18, v12, a4);
    }
    v10 = v13;
    ((void (__fastcall *)(struct IBindCtx *))v18->lpVtbl->Release)(v18);
  }
  return (unsigned int)v10;
}
