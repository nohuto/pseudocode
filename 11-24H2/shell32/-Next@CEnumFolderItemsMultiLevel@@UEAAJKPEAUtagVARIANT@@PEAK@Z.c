/*
 * XREFs of ?Next@CEnumFolderItemsMultiLevel@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x180550D90
 * Callers:
 *     <none>
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18002178C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073370 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x18054EC30 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18054ECF4 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180551060 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CEnumFolderItemsMultiLevel::Next(
        CEnumFolderItemsMultiLevel *this,
        int a2,
        struct tagVARIANT *a3,
        unsigned int *a4)
{
  unsigned int v4; // edi
  int v7; // esi
  CFolderItemsMultiLevel *v10; // rcx
  int v11; // edx
  int v12; // eax
  const struct _ITEMID_CHILD *v13; // rcx
  struct CFolder *v14; // r9
  const ITEMIDLIST *v15; // rdx
  int v16; // ebx
  const ITEMIDLIST *v17; // rcx
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-58h] BYREF
  struct FolderItem *v19; // [rsp+28h] [rbp-50h] BYREF

  v4 = 0;
  v7 = a2;
  if ( !a4 )
  {
    if ( a2 == 1 )
      goto LABEL_5;
    return 2147500035LL;
  }
  if ( a2 )
  {
    do
    {
LABEL_5:
      v10 = (CFolderItemsMultiLevel *)*((_QWORD *)this + 2);
      v11 = *((_DWORD *)this + 6) - 1;
      pidl = 0LL;
      if ( CFolderItemsMultiLevel::_EnsureItem(v10, v7 + v11, (struct _ITEMIDLIST_RELATIVE **)&pidl) )
        break;
      v19 = 0LL;
      if ( *(_QWORD *)(*((_QWORD *)this + 2) + 88LL) )
      {
        v12 = ILIsChild((const struct _ITEMIDLIST_RELATIVE *)pidl);
        v15 = (const ITEMIDLIST *)v13;
        if ( v12 )
        {
          v16 = CFolderItem_Create(v14, v13, &v19);
        }
        else
        {
          v17 = (const ITEMIDLIST *)*((_QWORD *)v14 + 16);
          pidl = 0LL;
          v16 = SHILCombine(v17, v15, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
          if ( v16 >= 0 )
          {
            v16 = CFolderItem_CreateFromIDList(*(HWND *)(*(_QWORD *)(*((_QWORD *)this + 2) + 88LL) + 144LL), pidl, &v19);
            ILFree(pidl);
          }
        }
      }
      else
      {
        v16 = -2147418113;
      }
      ++*((_DWORD *)this + 6);
      if ( v16 < 0 )
        return (unsigned int)v16;
      ++v4;
      a3->llVal = (LONGLONG)v19;
      a3->vt = 9;
      ++a3;
      --v7;
    }
    while ( v7 );
    if ( !a4 )
      return v4 == 0;
  }
  *a4 = v4;
  return v4 == 0;
}
