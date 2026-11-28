/*
 * XREFs of SHNavigateToFavorite @ 0x18053FCB0
 * Callers:
 *     ?v_OnOpen@CSFToolbar@@MEAAJHH@Z @ 0x180575E00 (-v_OnOpen@CSFToolbar@@MEAAJHH@Z.c)
 *     ?CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z @ 0x180575F70 (-CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z.c)
 * Callees:
 *     SHGetNavigateTarget @ 0x18053FB6C (SHGetNavigateTarget.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHNavigateToFavorite(IUnknown *a1, const struct _ITEMIDLIST_RELATIVE *a2, IUnknown *a3, int a4)
{
  HRESULT v6; // edi
  int v7; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF
  LPITEMIDLIST pidl; // [rsp+28h] [rbp-10h] BYREF

  pidl = 0LL;
  if ( (int)SHGetNavigateTarget(a1, a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl) < 0 )
    return 1;
  ppvOut = 0LL;
  v6 = IUnknown_QueryService(
         a3,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut);
  if ( v6 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, LPITEMIDLIST, _QWORD))(*(_QWORD *)ppvOut + 88LL))(ppvOut, pidl, a4 | 1u);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    v6 = 0;
    if ( v7 < 0 )
      v6 = v7;
  }
  ILFree(pidl);
  if ( v6 < 0 )
    return 1;
  return (unsigned int)v6;
}
