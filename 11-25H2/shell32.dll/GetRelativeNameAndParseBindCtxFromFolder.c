/*
 * XREFs of ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z
 * Callers:
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?Append@ShStrW@@QEAAJPEBGK@Z
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?SetSize@ShStrW@@QEAAJK@Z
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetRelativeNameAndParseBindCtxFromFolder(
        struct IShellFolder *a1,
        const ITEMIDLIST *a2,
        char **a3,
        struct IBindCtx **a4)
{
  int ParsingBindCtx; // ebx
  const ITEMIDLIST *v8; // rax
  const struct _ITEMID_CHILD *v9; // rsi
  _WORD *v10; // rax
  char *v11; // r14
  __int64 v12; // rbx
  unsigned int v13; // r15d
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct IShellFolder *v17; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR lpString; // [rsp+38h] [rbp-C8h] BYREF
  struct IShellFolder *v19; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v20[68]; // [rsp+50h] [rbp-B0h] BYREF
  HLOCAL hMem; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v22; // [rsp+E0h] [rbp-20h]

  *a3 = 0LL;
  *a4 = 0LL;
  v17 = 0LL;
  ParsingBindCtx = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, struct IShellFolder **))a1->lpVtbl->QueryInterface)(
                     a1,
                     &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v17);
  if ( ParsingBindCtx < 0 )
  {
    return (unsigned int)ParsingBindCtx;
  }
  v20[0] = 0;
  hMem = v20;
  LODWORD(v22) = 65;
  do
  {
    v8 = ILCloneFirst(a2);
    v9 = (const struct _ITEMID_CHILD *)v8;
    if ( !v8 )
    {
      ParsingBindCtx = -2147024882;
      continue;
    }
    lpString = 0LL;
    ParsingBindCtx = DisplayNameOfAsString(v17, v8, 0x8001u, (unsigned __int16 **)&lpString);
    if ( ParsingBindCtx >= 0 )
    {
      v10 = hMem;
      if ( *(_WORD *)hMem )
      {
        ParsingBindCtx = ShStrW::Append((ShStrW *)v20, (WCHAR *)L"\\", 0xFFFFFFFF);
        if ( ParsingBindCtx < 0 )
        {
LABEL_12:
          CoTaskMemFree((LPVOID)lpString);
          goto LABEL_13;
        }
        v10 = hMem;
      }
      v11 = (char *)lpString;
      if ( lpString )
      {
        v12 = -1LL;
        do
        {
          ++v12;
        }
        while ( v10[v12] );
        v13 = lstrlenW(lpString);
        ParsingBindCtx = ShStrW::SetSize((ShStrW *)v20, (unsigned int)v12 + v13 + 1);
        if ( ParsingBindCtx >= 0 )
        {
          ParsingBindCtx = StringCchCatNW((unsigned __int16 *)hMem, (unsigned int)v22, v11, v13);
        }
        if ( ParsingBindCtx >= 0 )
        {
          a2 = (const ITEMIDLIST *)((char *)a2 + a2->mkid.cb);
          if ( (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)a2) )
          {
            ParsingBindCtx = GetParsingBindCtx((struct IShellFolder2 *)v17, v9, 1, a4);
          }
          else
          {
            v19 = 0LL;
            ParsingBindCtx = ((__int64 (__fastcall *)(struct IShellFolder *, const struct _ITEMID_CHILD *, _QWORD, GUID *, struct IShellFolder **))v17->lpVtbl->BindToObject)(
                               v17,
                               v9,
                               0LL,
                               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                               &v19);
            if ( ParsingBindCtx >= 0 )
            {
              ((void (__fastcall *)(struct IShellFolder *))v17->lpVtbl->Release)(v17);
              v17 = v19;
            }
          }
        }
      }
      else
      {
        ParsingBindCtx = -2147024809;
      }
      goto LABEL_12;
    }
LABEL_13:
    ILFree((LPITEMIDLIST)v9);
  }
  while ( !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)a2) && ParsingBindCtx >= 0 );
  if ( ParsingBindCtx >= 0 )
  {
    ParsingBindCtx = _AllocString<CTCoAllocPolicy>(v15, v14, (const WCHAR *)hMem, a3);
    if ( ParsingBindCtx < 0 )
    {
      ((void (__fastcall *)(_QWORD))(*a4)->lpVtbl->Release)(*a4);
      *a4 = 0LL;
    }
  }
  ((void (__fastcall *)(struct IShellFolder *))v17->lpVtbl->Release)(v17);
  if ( hMem != v20 )
  {
    LocalFree(hMem);
  }
  return (unsigned int)ParsingBindCtx;
}
