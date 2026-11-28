/*
 * XREFs of CreateTryHarderItemFolderID @ 0x18028E294
 * Callers:
 *     ?_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802EB790 (-_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802EBA98 (-_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ??0CTryHarderItem@@QEAA@XZ @ 0x180283ED0 (--0CTryHarderItem@@QEAA@XZ.c)
 *     ?Init@CTryHarderItemFolderID@@QEAAJAEBU_GUID@@IIW4TRYHARDERSCOPES@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180284E70 (-Init@CTryHarderItemFolderID@@QEAAJAEBU_GUID@@IIW4TRYHARDERSCOPES@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateTryHarderItemFolderID(
        _OWORD *a1,
        UINT a2,
        UINT a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  int v11; // edi
  CTryHarderItem *v12; // rax
  CTryHarderItem *v13; // rbx

  v11 = -2147024882;
  *a7 = 0LL;
  v12 = (CTryHarderItem *)operator new(0x58uLL);
  v13 = v12;
  if ( v12 )
  {
    memset_0(v12, 0, 0x58uLL);
    CTryHarderItem::CTryHarderItem(v13);
    *(_QWORD *)v13 = &CTryHarderItemFolderID::`vftable'{for `ITryHarderItem'};
    *((_QWORD *)v13 + 1) = &CTryHarderItemComputer::`vftable'{for `CObjectWithSite'};
    v11 = CTryHarderItemFolderID::Init((__int64)v13, a1, a2, a3, a4, a5);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(CTryHarderItem *, __int64, _QWORD *))v13)(v13, a6, a7);
    (*(void (__fastcall **)(CTryHarderItem *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v11;
}
