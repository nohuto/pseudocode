/*
 * XREFs of MakeCbxItem @ 0x18054256C
 * Callers:
 *     ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18038F890 (-_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MakeLocalDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18038F9FC (-_MakeLocalDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?MakeCbxItemKnownImage@@YAXPEAUCBXITEM@@PEBGPEBXHH_JH@Z @ 0x180542398 (-MakeCbxItemKnownImage@@YAXPEAUCBXITEM@@PEBGPEBXHH_JH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall MakeCbxItem(struct CBXITEM *a1, char *a2, void *a3, LPCITEMIDLIST pidl, LPCITEMIDLIST pidla)
{
  int v5; // ebx
  IShellFolder *pshf; // [rsp+68h] [rbp+20h] BYREF

  v5 = -1;
  if ( pidl )
  {
    pshf = 0LL;
    pidla = 0LL;
    if ( SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pshf, &pidla) >= 0 )
    {
      v5 = SHMapPIDLToSystemImageListIndex(pshf, pidla, 0LL);
      ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
    }
  }
  MakeCbxItemKnownImage(a1, a2, a3, v5, v5);
}
