/*
 * XREFs of CreateTryHarderItemCustom @ 0x18028A35C
 * Callers:
 *     ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802F257C (-_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??0CTryHarderItem@@QEAA@XZ @ 0x180280070 (--0CTryHarderItem@@QEAA@XZ.c)
 *     ?Init@CTryHarderItemCustom@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x180280F38 (-Init@CTryHarderItemCustom@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateTryHarderItemCustom(
        HWND a1,
        struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned int a3,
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
    *(_QWORD *)v11 = &CTryHarderItemCustom::`vftable'{for `ITryHarderItem'};
    *((_QWORD *)v11 + 1) = &CTryHarderItemCustom::`vftable'{for `CObjectWithSite'};
    v9 = CTryHarderItemCustom::Init(v11, a1, a2, a3);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(CTryHarderItem *, __int64, _QWORD *))v11)(v11, a4, a5);
    (*(void (__fastcall **)(CTryHarderItem *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v9;
}
