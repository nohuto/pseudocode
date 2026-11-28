/*
 * XREFs of ?LayoutInitialized@CSearchPageText@@UEAAJXZ @ 0x18037C9F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x180067B70 (-DestroyCallback@-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAU.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z @ 0x18037CBE4 (-_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z.c)
 *     ?_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z @ 0x18037CE1C (-_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchPageText::LayoutInitialized(CSearchPageText *this)
{
  IUnknown *v2; // rcx
  struct IShellItemArray *v3; // rbx
  struct IScope *v4; // rdi
  __int64 v6; // [rsp+30h] [rbp-40h] BYREF
  struct IShellItem *v7; // [rsp+38h] [rbp-38h] BYREF
  struct IScope *v8; // [rsp+40h] [rbp-30h] BYREF
  struct IShellItemArray *v9; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-10h] BYREF

  v2 = (IUnknown *)*((_QWORD *)this - 1);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v2, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
  {
    ppidl = 0LL;
    if ( SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl) >= 0 )
    {
      ppv = 0LL;
      if ( SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
      {
        v6 = 0LL;
        if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 64LL))(
               ppv,
               0LL,
               &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
               &v6) >= 0 )
        {
          v7 = 0LL;
          if ( (*(int (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v6 + 32LL))(v6, &v7) < 0 )
          {
            v8 = 0LL;
            v9 = 0LL;
            if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, struct IScope **, struct IShellItemArray **))(*(_QWORD *)v6 + 24LL))(
                   v6,
                   2LL,
                   0LL,
                   &v8,
                   &v9) >= 0 )
            {
              v3 = v9;
              v4 = v8;
              CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback((struct _DPA **)this + 1);
              CSearchPageText::_CheckSingleSubQuery((CSearchPageText *)((char *)this - 224), v4, v3, 1);
              SafeRelease<IViewSettings>((__int64 *)&v8);
              SafeRelease<IViewSettings>((__int64 *)&v9);
            }
          }
          else
          {
            CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback((struct _DPA **)this + 1);
            CSearchPageText::_GenerateScopeList((CSearchPageText *)((char *)this - 224), v7, 1);
            ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ILFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
