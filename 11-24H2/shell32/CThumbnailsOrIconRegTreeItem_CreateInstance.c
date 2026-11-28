/*
 * XREFs of CThumbnailsOrIconRegTreeItem_CreateInstance @ 0x18034E100
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CRegTreeItemBase@@IEAA@XZ @ 0x18034D710 (--0CRegTreeItemBase@@IEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CThumbnailsOrIconRegTreeItem_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  CRegTreeItemBase *v6; // rax
  CRegTreeItemBase *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CRegTreeItemBase *)operator new(0x10uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 1) = 0LL;
    CRegTreeItemBase::CRegTreeItemBase(v6);
    *(_QWORD *)v7 = &CThumbnailsOrIconRegTreeItem::`vftable';
    v5 = ((__int64 (__fastcall *)(CRegTreeItemBase *, __int64, _QWORD *))CThumbnailsOrIconRegTreeItem::`vftable')(
           v7,
           a2,
           a3);
    (*(void (__fastcall **)(CRegTreeItemBase *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
