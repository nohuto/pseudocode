/*
 * XREFs of CreateTryHarderItemInternet
 * Callers:
 *     ?_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z
 * Callees:
 *     ??0CTryHarderItem@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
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
    {
      v9 = (**(__int64 (__fastcall ***)(CTryHarderItem *, __int64, _QWORD *))v11)(v11, a4, a5);
    }
    (*(void (__fastcall **)(CTryHarderItem *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v9;
}
