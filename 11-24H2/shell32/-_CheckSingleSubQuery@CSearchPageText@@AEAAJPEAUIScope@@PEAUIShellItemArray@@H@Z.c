/*
 * XREFs of ?_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z @ 0x18037CBE4
 * Callers:
 *     ?LayoutInitialized@CSearchPageText@@UEAAJXZ @ 0x18037C9F0 (-LayoutInitialized@CSearchPageText@@UEAAJXZ.c)
 *     ?_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z @ 0x18037CE1C (-_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CheckSubQueryStack@CSearchPageText@@AEAAJPEAUIShellItem@@@Z @ 0x18037CD34 (-_CheckSubQueryStack@CSearchPageText@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z @ 0x18037CE1C (-_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchPageText::_CheckSingleSubQuery(
        CSearchPageText *this,
        struct IScope *a2,
        struct IShellItemArray *a3,
        int a4)
{
  int ScopeList; // ebx
  BOOL v8; // edi
  __int64 v9; // rax
  struct IShellItemArrayVtbl *lpVtbl; // rax
  struct IShellItemArrayVtbl *v11; // rax
  struct IShellItem *v13; // [rsp+30h] [rbp-20h] BYREF
  int v14; // [rsp+38h] [rbp-18h] BYREF

  ScopeList = 0;
  v8 = a3 != 0LL;
  if ( a2 )
  {
    if ( a3 )
    {
      v9 = *(_QWORD *)a2;
      v13 = 0LL;
      ScopeList = (*(__int64 (__fastcall **)(struct IScope *, _QWORD, GUID *, struct IShellItem **))(v9 + 64))(
                    a2,
                    0LL,
                    &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                    &v13);
      if ( ScopeList >= 0 )
      {
        v14 = 0;
        ScopeList = ((__int64 (__fastcall *)(struct IShellItem *, int *))v13->lpVtbl->BindToHandler)(v13, &v14);
        if ( ScopeList >= 0 )
          v8 = v14 == 0;
        ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
      }
    }
  }
  if ( !v8 )
  {
LABEL_14:
    if ( ScopeList >= 0 )
      return !v8;
    return (unsigned int)ScopeList;
  }
  lpVtbl = a3->lpVtbl;
  v14 = 0;
  ScopeList = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))lpVtbl->GetCount)(a3, &v14);
  if ( ScopeList >= 0 )
  {
    if ( v14 != 1 )
    {
      v8 = 0;
      return !v8;
    }
    v11 = a3->lpVtbl;
    v13 = 0LL;
    ScopeList = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v11->GetItemAt)(
                  a3,
                  0LL,
                  &v13);
    if ( ScopeList >= 0 )
    {
      ScopeList = CSearchPageText::_CheckSubQueryStack(this, v13);
      if ( ScopeList >= 0 )
        ScopeList = CSearchPageText::_GenerateScopeList(this, v13, a4);
      ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
      goto LABEL_14;
    }
  }
  return (unsigned int)ScopeList;
}
