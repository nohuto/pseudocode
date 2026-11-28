/*
 * XREFs of ?BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180073290
 * Callers:
 *     ?BindToStorage@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A59F0 (-BindToStorage@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800716C4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AE570 (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A6BE8 (-_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommandFolder::BindToObject(
        CCommandFolder *this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  const struct _ITEMID_CHILD *v9; // rsi
  const struct _ITEMIDLIST_RELATIVE *v10; // rbp
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // ebx
  int Folder; // eax
  void *v16; // [rsp+30h] [rbp-48h] BYREF

  *a5 = 0LL;
  v9 = (const struct _ITEMID_CHILD *)ILCloneFirst(a2);
  if ( !v9 )
    return (unsigned int)-2147024882;
  v10 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a2 + a2->mkid.cb);
  if ( !(unsigned int)ILIsEmpty(v10) )
  {
    v16 = 0LL;
    v13 = CCommandFolder::_CreateFolder(this, v9, &GUID_000214e6_0000_0000_c000_000000000046, &v16);
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))(*(_QWORD *)v16 + 40LL))(
              v16,
              v10,
              a3,
              a4,
              a5);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    goto LABEL_10;
  }
  v11 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IShellFolder.Data1;
  if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IShellFolder.Data1 )
    v11 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IShellFolder.Data4;
  if ( !v11 )
  {
    Folder = CCommandFolder::_CreateFolder(this, v9, a4, a5);
    goto LABEL_14;
  }
  v12 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IExplorerCommand.Data1;
  if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IExplorerCommand.Data1 )
    v12 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IExplorerCommand.Data4;
  if ( !v12 )
  {
    Folder = CCommandFolder::_GetCommandFromItemID(this, v9, a4, a5);
LABEL_14:
    v13 = Folder;
    goto LABEL_10;
  }
  v13 = -2147467262;
LABEL_10:
  ILFree((LPITEMIDLIST)v9);
  return (unsigned int)v13;
}
