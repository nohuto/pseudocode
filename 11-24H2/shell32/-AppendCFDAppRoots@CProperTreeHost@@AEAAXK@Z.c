/*
 * XREFs of ?AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z @ 0x1803688B0
 * Callers:
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ @ 0x1800FC96C (-_AppendAppNodes@CProperTreeHost@@AEAAJXZ.c)
 *     ?AttemptPrependRoots@CProperTreeHost@@AEAAXXZ @ 0x180368AA8 (-AttemptPrependRoots@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x180142778 (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x18015F9B0 (-_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ.c)
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x18015FAA8 (-_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ.c)
 *     ?_GetEnumFlags@CProperTreeHost@@AEAAKXZ @ 0x180229A74 (-_GetEnumFlags@CProperTreeHost@@AEAAKXZ.c)
 *     ?_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AEAAJXZ @ 0x180372140 (-_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CProperTreeHost::AppendCFDAppRoots(struct IShellItem **this, int a2)
{
  bool IsAppLocationsExpanded; // al
  int v5; // eax
  int ItemExpandedState; // ebx
  struct IShellItem *v7; // rsi
  HRESULT (__stdcall *GetAttributes)(IShellItem *, SFGAOF, SFGAOF *); // rdi
  CProperTreeHost *v9; // rcx
  unsigned int EnumFlags; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (int)CProperTreeHost::_MaybeGetAppLocations((IUnknown **)this) >= 0 )
  {
    IsAppLocationsExpanded = CProperTreeHost::_IsAppLocationsExpanded((CProperTreeHost *)this);
    v5 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, _QWORD, _QWORD))this[52]->lpVtbl->GetAttributes)(
           this[52],
           this[69],
           32LL,
           a2 | (2 * (unsigned int)IsAppLocationsExpanded),
           0LL);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x402,
        (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v5);
  }
  if ( (int)CProperTreeHost::_MaybeGetBrowserNavigationRoot((CProperTreeHost *)this) >= 0 )
  {
    ItemExpandedState = (unsigned __int8)CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, this[70]);
    v7 = this[52];
    GetAttributes = v7->lpVtbl->GetAttributes;
    EnumFlags = CProperTreeHost::_GetEnumFlags(v9);
    ((void (__fastcall *)(struct IShellItem *, struct IShellItem *, _QWORD, _QWORD, _QWORD))GetAttributes)(
      v7,
      this[70],
      EnumFlags,
      a2 | (unsigned int)(2 * ItemExpandedState),
      0LL);
  }
}
