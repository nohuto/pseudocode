/*
 * XREFs of ?AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z
 * Callers:
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ
 *     ?AttemptPrependRoots@CProperTreeHost@@AEAAXXZ
 * Callees:
 *     ?_GetEnumFlags@CProperTreeHost@@AEAAKXZ
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ
 *     ?_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1026LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v5);
    }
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
