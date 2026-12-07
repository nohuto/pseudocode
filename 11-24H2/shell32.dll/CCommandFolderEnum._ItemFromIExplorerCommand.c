/*
 * XREFs of ?_ItemFromIExplorerCommand@CCommandFolderEnum@@AEAAJIPEAUIExplorerCommand@@PEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?s_CreateItemID@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAJPEFBUCOMMANDITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    return CItemIDFactory<COMMANDITEM,117842473>::s_CreateItemID(
             (__int64)&v9,
             v8,
             a4,
             *(_QWORD *)(*((_QWORD *)this + 4) + 48LL));
  }
  return result;
}
