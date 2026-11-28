/*
 * XREFs of ?_IsDesiredCommand@CCommandStoreShimOverCommandFolder@@AEAA_NPEAUIExplorerCommand@@@Z @ 0x180146C70
 * Callers:
 *     ?_SearchEnumExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@PEAPEAUIExplorerCommand@@@Z @ 0x180146B98 (-_SearchEnumExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@P.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CCommandStoreShimOverCommandFolder::_IsDesiredCommand(
        CCommandStoreShimOverCommandFolder *this,
        struct IExplorerCommand *a2)
{
  struct IExplorerCommandVtbl *lpVtbl; // rax
  int v4; // eax
  char v5; // cl
  __int64 v6; // rax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF

  lpVtbl = a2->lpVtbl;
  v8 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IExplorerCommand *, __int128 *))lpVtbl->GetCanonicalName)(a2, &v8);
  v5 = 0;
  if ( v4 >= 0 )
  {
    v6 = v8 - *((_QWORD *)this + 11);
    if ( (_QWORD)v8 == *((_QWORD *)this + 11) )
      v6 = *((_QWORD *)&v8 + 1) - *((_QWORD *)this + 12);
    if ( !v6 )
      return 1;
  }
  return v5;
}
