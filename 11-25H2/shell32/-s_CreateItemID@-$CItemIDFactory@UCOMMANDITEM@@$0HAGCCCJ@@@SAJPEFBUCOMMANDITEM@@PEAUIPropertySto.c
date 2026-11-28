/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAJPEFBUCOMMANDITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1800AD310
 * Callers:
 *     ?_ItemFromIExplorerCommand@CCommandFolderEnum@@AEAAJIPEAUIExplorerCommand@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800AD294 (-_ItemFromIExplorerCommand@CCommandFolderEnum@@AEAAJIPEAUIExplorerCommand@@PEAPEAU_ITEMID_CHILD@.c)
 *     ?ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803A6800 (-ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELA.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CItemIDFactory<COMMANDITEM,117842473>::s_CreateItemID(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  char *v7; // rax

  v4 = 0;
  *a3 = 0LL;
  if ( a4 )
  {
    v7 = (char *)(*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 24LL))(a4, 34LL);
    if ( v7 )
      goto LABEL_4;
LABEL_9:
    v4 = -2147024882;
    goto LABEL_7;
  }
  v7 = (char *)CoTaskMemAlloc(0x2AuLL);
  if ( !v7 )
    goto LABEL_9;
  *(_OWORD *)v7 = 0LL;
  *((_OWORD *)v7 + 1) = 0LL;
  *((_QWORD *)v7 + 4) = 0LL;
  *((_WORD *)v7 + 20) = 0;
  *(_WORD *)v7 = 40;
  *((_WORD *)v7 + 2) = 34;
LABEL_4:
  *(_DWORD *)(v7 + 6) = 117842473;
  *(_DWORD *)(v7 + 10) = 1572864;
  if ( a1 )
  {
    *(_OWORD *)(v7 + 14) = *(_OWORD *)a1;
    *(_QWORD *)(v7 + 30) = *(_QWORD *)(a1 + 16);
  }
  *a3 = v7;
LABEL_7:
  CoTaskMemFree(0LL);
  return v4;
}
