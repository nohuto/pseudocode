/*
 * XREFs of CreateTryHarderItemInternet @ 0x18028E380
 * Callers:
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x18028CF2C (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
 *     ?_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z @ 0x1802EC210 (-_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ??0CTryHarderItem@@QEAA@XZ @ 0x180283ED0 (--0CTryHarderItem@@QEAA@XZ.c)
 *     ?Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z @ 0x180284F40 (-Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateTryHarderItemInternet(
        unsigned int a1,
        const unsigned __int16 *a2,
        WCHAR *a3,
        __int64 a4,
        _QWORD *a5)
{
  int v9; // edi
  CTryHarderItem *v10; // rax
  CTryHarderItem *v11; // rbx

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = (CTryHarderItem *)operator new(0x50uLL);
  v11 = v10;
  if ( v10 )
  {
    memset_0(v10, 0, 0x50uLL);
    CTryHarderItem::CTryHarderItem(v11);
    *(_QWORD *)v11 = &CTryHarderItemInternet::`vftable'{for `ITryHarderItem'};
    *((_QWORD *)v11 + 1) = &CTryHarderItemInternet::`vftable'{for `CObjectWithSite'};
    v9 = CTryHarderItemInternet::Init((__int64)v11, a1, a2, a3);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(CTryHarderItem *, __int64, _QWORD *))v11)(v11, a4, a5);
    (*(void (__fastcall **)(CTryHarderItem *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v9;
}
