/*
 * XREFs of CreateTryHarderItemComputer @ 0x18028A298
 * Callers:
 *     ?_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802F3200 (-_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??0CTryHarderItem@@QEAA@XZ @ 0x180280070 (--0CTryHarderItem@@QEAA@XZ.c)
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x180280D54 (-Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateTryHarderItemComputer(IUnknown *a1, __int64 a2, _QWORD *a3)
{
  int v6; // edi
  CTryHarderItem *v7; // rax
  CTryHarderItem *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CTryHarderItem *)operator new(0x58uLL);
  v8 = v7;
  if ( v7 )
  {
    memset_0(v7, 0, 0x58uLL);
    CTryHarderItem::CTryHarderItem(v8);
    *((_QWORD *)v8 + 1) = &CTryHarderItemComputer::`vftable'{for `CObjectWithSite'};
    *(_QWORD *)v8 = &CTryHarderItemComputer::`vftable'{for `ITryHarderItem'};
    v6 = CTryHarderItemComputer::Init((LPITEMIDLIST *)v8, a1);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(CTryHarderItem *, __int64, _QWORD *))v8)(v8, a2, a3);
    (*(void (__fastcall **)(CTryHarderItem *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
