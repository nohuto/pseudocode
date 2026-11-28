/*
 * XREFs of ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x1800FF418
 * Callers:
 *     ?_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x1801E0594 (-_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802CD8F0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_BFSFTreeCompare@@YAH_J00@Z @ 0x1802D0CA0 (-_BFSFTreeCompare@@YAH_J00@Z.c)
 *     ?CompareIDs@CMyDocsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803B52A0 (-CompareIDs@CMyDocsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1805FD9C8 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHCompareIDs(
        struct IShellFolder *a1,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4,
        int *a5)
{
  unsigned int v9; // ecx
  const struct _ITEMIDLIST_RELATIVE *v10; // rdx
  int v11; // r10d
  const struct _ITEMIDLIST_RELATIVE *v12; // r8
  __int64 v13; // r9
  int v14; // edx
  struct IShellFolderVtbl *lpVtbl; // rax
  __int64 v17; // [rsp+30h] [rbp-48h] BYREF

  v9 = 0;
  if ( a3 == a4 )
  {
LABEL_18:
    if ( a5 )
      *a5 = (__int16)v9;
    return v9;
  }
  v10 = a3;
  v11 = 0;
  if ( a3 )
  {
    v9 = 2;
    do
    {
      if ( !*(_WORD *)v10 )
        break;
      ++v11;
      v9 += *(unsigned __int16 *)v10;
      v10 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v10 + *(unsigned __int16 *)v10);
    }
    while ( v10 );
  }
  v12 = a4;
  v13 = 0LL;
  v14 = 0;
  if ( a4 )
  {
    v14 = 2;
    do
    {
      if ( !*(_WORD *)v12 )
        break;
      v13 = (unsigned int)(v13 + 1);
      v14 += *(unsigned __int16 *)v12;
      v12 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v12 + *(unsigned __int16 *)v12);
    }
    while ( v12 );
  }
  if ( v9 == v14 && v11 == (_DWORD)v13 && !memcmp_0(a3, a4, v9) )
  {
    v9 = 0;
    goto LABEL_18;
  }
  if ( (a2 & 0xFFFF0000) != 0 )
  {
    lpVtbl = a1->lpVtbl;
    v17 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *, __int64))lpVtbl->QueryInterface)(
           a1,
           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           &v17,
           v13) < 0 )
      a2 = (unsigned __int16)a2;
    else
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  v9 = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))a1->lpVtbl->CompareIDs)(
         a1,
         a2,
         a3,
         a4);
  if ( (v9 & 0x80000000) == 0 )
    goto LABEL_18;
  if ( a5 )
    *a5 = -1;
  return v9;
}
