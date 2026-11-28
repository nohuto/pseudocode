/*
 * XREFs of ?_ItemFromIExplorerCommand@CCommandFolderEnum@@AEAAJIPEAUIExplorerCommand@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D1B18
 * Callers:
 *     ?_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D2D00 (-_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?s_CreateItemID@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAJPEFBUCOMMANDITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1800D1B94 (-s_CreateItemID@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAJPEFBUCOMMANDITEM@@PEAUIPropertySto.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommandFolderEnum::_ItemFromIExplorerCommand(
        CCommandFolderEnum *this,
        int a2,
        struct IExplorerCommand *a3,
        struct _ITEMID_CHILD **a4)
{
  struct IExplorerCommandVtbl *lpVtbl; // rax
  __int64 result; // rax
  __int64 v8; // rdx
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+30h] [rbp-28h]

  *a4 = 0LL;
  v10 = 0LL;
  lpVtbl = a3->lpVtbl;
  HIDWORD(v10) = a2;
  v9 = 0LL;
  result = ((__int64 (__fastcall *)(struct IExplorerCommand *, char *))lpVtbl->GetCanonicalName)(a3, (char *)&v9 + 4);
  if ( (int)result >= 0 )
    return CItemIDFactory<COMMANDITEM,117842473>::s_CreateItemID(&v9, v8, a4, *(_QWORD *)(*((_QWORD *)this + 4) + 48LL));
  return result;
}
