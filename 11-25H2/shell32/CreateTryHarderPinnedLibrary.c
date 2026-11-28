/*
 * XREFs of CreateTryHarderPinnedLibrary @ 0x18028A5F8
 * Callers:
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z @ 0x180288C10 (-_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??0CTryHarderItem@@QEAA@XZ @ 0x180280070 (--0CTryHarderItem@@QEAA@XZ.c)
 *     ?Init@CTryHarderItemPinnedLibrary@@QEAAJPEAUIShellItem@@HPEBG1@Z @ 0x1802811F8 (-Init@CTryHarderItemPinnedLibrary@@QEAAJPEAUIShellItem@@HPEBG1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateTryHarderPinnedLibrary(
        IUnknown *a1,
        unsigned int a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5,
        _QWORD *a6)
{
  int v10; // edi
  CTryHarderItem *v11; // rax
  CTryHarderItem *v12; // rbx

  v10 = -2147024882;
  *a6 = 0LL;
  v11 = (CTryHarderItem *)operator new(0x50uLL);
  v12 = v11;
  if ( v11 )
  {
    memset_0(v11, 0, 0x50uLL);
    CTryHarderItem::CTryHarderItem(v12);
    *(_QWORD *)v12 = &CTryHarderItemPinnedLibrary::`vftable'{for `ITryHarderItem'};
    *((_QWORD *)v12 + 1) = &CTryHarderItemPinnedLibrary::`vftable'{for `CObjectWithSite'};
    v10 = CTryHarderItemPinnedLibrary::Init((IUnknown **)v12, a1, a2, a3, a4);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(CTryHarderItem *, GUID *, _QWORD *))v12)(
              v12,
              &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
              a6);
    (*(void (__fastcall **)(CTryHarderItem *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v10;
}
