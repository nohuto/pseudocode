/*
 * XREFs of ?_OnGetDispInfo@CSFToolbar@@IEAAXPEAUtagNMHDR@@H@Z @ 0x1805854F0
 * Callers:
 *     ?_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180585690 (-_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?Release@IBDATA@@QEAAKXZ @ 0x180363AB4 (-Release@IBDATA@@QEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSFToolbar::_OnGetDispInfo(CSFToolbar *this, struct tagNMHDR *a2)
{
  volatile signed __int32 *idFrom; // rdi
  HWND hwndFrom; // rax

  idFrom = (volatile signed __int32 *)a2[1].idFrom;
  if ( idFrom )
    _InterlockedAdd(idFrom + 2, 1u);
  if ( ((__int64)a2[1].hwndFrom & 1) != 0 )
    a2[1].code = (*(unsigned __int16 (__fastcall **)(CSFToolbar *, _QWORD, volatile signed __int32 *, __int64))(*(_QWORD *)this + 312LL))(
                   this,
                   HIDWORD(a2[1].hwndFrom),
                   idFrom,
                   1LL);
  if ( idFrom )
    IBDATA::Release((IBDATA *)idFrom);
  if ( ((__int64)a2[1].hwndFrom & 2) != 0 )
  {
    hwndFrom = a2[2].hwndFrom;
    if ( hwndFrom )
      *(_WORD *)hwndFrom = 0;
  }
  LODWORD(a2[1].hwndFrom) |= 0x10000000u;
}
