/*
 * XREFs of ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A6BE8
 * Callers:
 *     ?BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180073290 (-BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AE570 (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D7F40 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x180128454 (-_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z.c)
 *     ?Release@CCommandFolder@@UEAAKXZ @ 0x1801AD660 (-Release@CCommandFolder@@UEAAKXZ.c)
 *     ??0CCommandFolder@@QEAA@XZ @ 0x1801C3A78 (--0CCommandFolder@@QEAA@XZ.c)
 *     ?Initialize@CCommandFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801CFC30 (-Initialize@CCommandFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommandFolder::_CreateFolder(
        struct IUnknown **this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  int CommandFromItemID; // ebx
  const ITEMIDLIST *v9; // rcx
  ITEMIDLIST *v10; // rax
  CCommandFolder *v11; // rax
  CCommandFolder *v12; // rdi
  struct IEnumExplorerCommand *v13; // rsi
  LPITEMIDLIST pidl[2]; // [rsp+20h] [rbp-38h] BYREF
  void *v16; // [rsp+30h] [rbp-28h] BYREF
  struct IEnumExplorerCommand *v17; // [rsp+38h] [rbp-20h] BYREF
  int v18; // [rsp+40h] [rbp-18h] BYREF

  *a4 = 0LL;
  v16 = 0LL;
  CommandFromItemID = CCommandFolder::_GetCommandFromItemID(this, a2, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &v16);
  if ( CommandFromItemID >= 0 )
  {
    v18 = 0;
    CommandFromItemID = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v16 + 72LL))(v16, &v18);
    if ( CommandFromItemID >= 0 )
    {
      if ( (v18 & 1) != 0 )
      {
        v17 = 0LL;
        CommandFromItemID = (*(__int64 (__fastcall **)(void *, struct IEnumExplorerCommand **))(*(_QWORD *)v16 + 80LL))(
                              v16,
                              &v17);
        if ( CommandFromItemID >= 0 )
        {
          v9 = (const ITEMIDLIST *)this[8];
          pidl[0] = 0LL;
          CommandFromItemID = SHILCombine(v9, (const ITEMIDLIST *)a2, (struct _ITEMIDLIST_ABSOLUTE **)pidl);
          if ( CommandFromItemID >= 0 )
          {
            v10 = (ITEMIDLIST *)operator new(0x68uLL);
            pidl[1] = v10;
            if ( v10 && (v11 = CCommandFolder::CCommandFolder((CCommandFolder *)v10), (v12 = v11) != 0LL) )
            {
              v13 = v17;
              CommandFromItemID = CCommandFolder::Initialize((LPITEMIDLIST *)v11 + 1, pidl[0]);
              if ( CommandFromItemID >= 0 )
              {
                CCommandFolder::_AppendCommands(v12, v13);
                CommandFromItemID = QISearch(v12, &stru_1806561F0, a3, a4);
              }
              CCommandFolder::Release(v12);
            }
            else
            {
              CommandFromItemID = -2147024882;
            }
            ILFree(pidl[0]);
          }
          ((void (__fastcall *)(struct IEnumExplorerCommand *))v17->lpVtbl->Release)(v17);
        }
      }
      else
      {
        CommandFromItemID = -2147467262;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)CommandFromItemID;
}
