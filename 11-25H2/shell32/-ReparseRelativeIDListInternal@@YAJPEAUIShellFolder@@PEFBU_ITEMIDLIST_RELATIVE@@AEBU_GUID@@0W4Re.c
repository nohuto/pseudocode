/*
 * XREFs of ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x18001FB3C
 * Callers:
 *     ?ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z @ 0x18017A108 (-ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180524F44 (-_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1805C01C8 (-ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18001E4FC (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     BindCtx_AddObjectParam @ 0x18001E76C (BindCtx_AddObjectParam.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18001FFDC (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1800717C4 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z @ 0x18046D960 (--$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ReparseRelativeIDListInternal(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, IShellFolder **),
        const ITEMIDLIST *a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, IUnknown **),
        char a5,
        __int64 a6,
        LPITEMIDLIST *a7)
{
  int ParsingBindCtx; // ebx
  int v10; // eax
  LPITEMIDLIST v11; // r14
  LPCITEMIDLIST v12; // rcx
  __int64 v14; // rax
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST v17; // [rsp+50h] [rbp-B0h] BYREF
  IShellFolder *psfRoot; // [rsp+58h] [rbp-A8h] BYREF
  IUnknown *ppunk; // [rsp+60h] [rbp-A0h] BYREF
  LPWSTR ppsz; // [rsp+68h] [rbp-98h] BYREF
  IUnknown *punk[2]; // [rsp+70h] [rbp-90h] BYREF
  GUID v22; // [rsp+80h] [rbp-80h]
  STRRET pstr; // [rsp+90h] [rbp-70h] BYREF

  *a7 = 0LL;
  psfRoot = 0LL;
  ParsingBindCtx = (**a1)(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &psfRoot);
  if ( ParsingBindCtx >= 0 )
  {
    ppunk = 0LL;
    ParsingBindCtx = (**a4)(a4, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppunk);
    if ( ParsingBindCtx >= 0 )
    {
      v22 = GUID_NULL;
      while ( 1 )
      {
        if ( !a2 || (v10 = 0, !a2->mkid.cb) )
          v10 = 1;
        if ( ParsingBindCtx < 0 )
        {
          ILFree(*a7);
          *a7 = 0LL;
          goto LABEL_32;
        }
        if ( v10 )
          break;
        v11 = ILCloneFirst(a2);
        if ( v11 )
        {
          ppsz = 0LL;
          ppv = 0LL;
          pidl = 0LL;
          ParsingBindCtx = SHBindToFolderIDListParent(
                             psfRoot,
                             v11,
                             &GUID_000214e6_0000_0000_c000_000000000046,
                             &ppv,
                             &pidl);
          if ( ParsingBindCtx >= 0 )
          {
            memset_0(&pstr, 0, sizeof(pstr));
            ParsingBindCtx = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, __int64, STRRET *))(*(_QWORD *)ppv + 88LL))(
                               ppv,
                               pidl,
                               32769LL,
                               &pstr);
            if ( ParsingBindCtx >= 0 )
              ParsingBindCtx = StrRetToStrW(&pstr, pidl, &ppsz);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          if ( ParsingBindCtx >= 0 )
          {
            pidl = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pidl);
            ParsingBindCtx = GetParsingBindCtx(
                               (struct IShellFolder2 *)psfRoot,
                               (const struct _ITEMID_CHILD *)v11,
                               a5 & 1,
                               (struct IBindCtx **)&pidl);
            if ( ParsingBindCtx >= 0 )
            {
              if ( (a5 & 2) == 0
                || (ParsingBindCtx = BindCtx_AddObjectParam((__int64)pidl, (__int64)L"ParseUseSourceItemAsDelegateItem"),
                    ParsingBindCtx >= 0) )
              {
                BindCtx_AddObjectParam((__int64)pidl, (__int64)L"ValidateRegItems");
                if ( (unsigned int)ILIsChild((const struct _ITEMIDLIST_RELATIVE *)a2) )
                {
                  v14 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&v22.Data1;
                  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&v22.Data1 )
                    v14 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)v22.Data4;
                  if ( v14 )
                  {
                    ppv = 0LL;
                    *(GUID *)punk = GUID_NULL;
                    if ( (int)_CreatePropertyBagBindCtx<_GUID>((struct IBindCtx *)pidl) >= 0 )
                    {
                      IUnknown_Set((IUnknown **)&pidl, (IUnknown *)ppv);
                      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                    }
                  }
                }
                v17 = 0LL;
                ParsingBindCtx = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPCITEMIDLIST, LPWSTR, _QWORD, LPITEMIDLIST *, _QWORD))ppunk->lpVtbl[1].QueryInterface)(
                                   ppunk,
                                   0LL,
                                   pidl,
                                   ppsz,
                                   0LL,
                                   &v17,
                                   0LL);
                if ( ParsingBindCtx >= 0 )
                {
                  if ( (unsigned int)ILIsChild((const struct _ITEMIDLIST_RELATIVE *)a2) )
                  {
                    ParsingBindCtx = _ILCombineAndFree(*a7, v17, (struct _ITEMIDLIST_RELATIVE **)a7);
                    v17 = 0LL;
                  }
                  else
                  {
                    punk[0] = 0LL;
                    ParsingBindCtx = ((__int64 (__fastcall *)(IUnknown *, LPITEMIDLIST, _QWORD, GUID *, IUnknown **))ppunk->lpVtbl[1].Release)(
                                       ppunk,
                                       v17,
                                       0LL,
                                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                       punk);
                    if ( ParsingBindCtx >= 0 )
                    {
                      IUnknown_Set(&ppunk, punk[0]);
                      ParsingBindCtx = _ILCombineAndFree(*a7, v17, (struct _ITEMIDLIST_RELATIVE **)a7);
                      v17 = 0LL;
                      if ( ParsingBindCtx >= 0 )
                      {
                        ppv = 0LL;
                        ParsingBindCtx = ((__int64 (__fastcall *)(IShellFolder *, LPITEMIDLIST, _QWORD, GUID *, void **))psfRoot->lpVtbl->BindToObject)(
                                           psfRoot,
                                           v11,
                                           0LL,
                                           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                           &ppv);
                        if ( ParsingBindCtx >= 0 )
                        {
                          IUnknown_Set((IUnknown **)&psfRoot, (IUnknown *)ppv);
                          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                        }
                      }
                      ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
                    }
                  }
                  ILFree(v17);
                }
              }
            }
            CoTaskMemFree(ppsz);
            v12 = pidl;
            if ( pidl )
            {
              pidl = 0LL;
              (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&v12->mkid.cb + 16LL))(v12);
            }
          }
          ILFree(v11);
        }
        else
        {
          ParsingBindCtx = -2147024882;
        }
        a2 = (const ITEMIDLIST *)((char *)a2 + a2->mkid.cb);
      }
      if ( !*a7 )
        ParsingBindCtx = -2147467259;
LABEL_32:
      ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
    }
    ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
  }
  return (unsigned int)ParsingBindCtx;
}
