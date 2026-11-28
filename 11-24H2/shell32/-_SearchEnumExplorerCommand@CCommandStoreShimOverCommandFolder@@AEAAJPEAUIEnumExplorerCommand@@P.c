/*
 * XREFs of ?_SearchEnumExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@PEAPEAUIExplorerCommand@@@Z @ 0x18014E728
 * Callers:
 *     ?_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x18014E694 (-_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumUICommand@@PEAPEAUIExplo.c)
 * Callees:
 *     ?_IsDesiredCommand@CCommandStoreShimOverCommandFolder@@AEAA_NPEAUIExplorerCommand@@@Z @ 0x18014E800 (-_IsDesiredCommand@CCommandStoreShimOverCommandFolder@@AEAA_NPEAUIExplorerCommand@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandStoreShimOverCommandFolder::_SearchEnumExplorerCommand(
        CCommandStoreShimOverCommandFolder *this,
        struct IEnumExplorerCommand *a2,
        struct IExplorerCommand **a3)
{
  struct IExplorerCommand *v6; // rax
  struct IExplorerCommand *v7; // rcx
  struct IExplorerCommand *v8; // rcx
  unsigned int v9; // ebx
  struct IExplorerCommand *v11; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  while ( !((unsigned int (__fastcall *)(struct IEnumExplorerCommand *, __int64, struct IExplorerCommand **))a2->lpVtbl->Next)(
             a2,
             1LL,
             &v11) )
  {
    if ( CCommandStoreShimOverCommandFolder::_IsDesiredCommand(this, v11) )
    {
      v6 = v11;
      v7 = 0LL;
      v11 = 0LL;
      *a3 = v6;
    }
    else
    {
      v7 = v11;
    }
    if ( v7 )
      ((void (__fastcall *)(struct IExplorerCommand *))v7->lpVtbl->Release)(v7);
    v8 = 0LL;
    v11 = 0LL;
    if ( *a3 )
      goto LABEL_8;
  }
  v8 = v11;
LABEL_8:
  v9 = *a3 == 0LL ? 0x80004001 : 0;
  if ( v8 )
    ((void (__fastcall *)(struct IExplorerCommand *))v8->lpVtbl->Release)(v8);
  return v9;
}
