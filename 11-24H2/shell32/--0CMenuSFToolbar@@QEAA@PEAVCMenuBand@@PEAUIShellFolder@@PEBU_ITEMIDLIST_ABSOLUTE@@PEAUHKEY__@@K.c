/*
 * XREFs of ??0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x180568344
 * Callers:
 *     ?SetShellFolder@CMenuBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x1805569C0 (-SetShellFolder@CMenuBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z.c)
 * Callees:
 *     ?SetShellFolder@CMenuSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18056A740 (-SetShellFolder@CMenuSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AfterLoad@CMenuSFToolbar@@MEAAJXZ @ 0x18056B000 (-_AfterLoad@CMenuSFToolbar@@MEAAJXZ.c)
 *     ??0CSFToolbar@@IEAA@XZ @ 0x180570F54 (--0CSFToolbar@@IEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
CMenuSFToolbar *__fastcall CMenuSFToolbar::CMenuSFToolbar(
        CMenuSFToolbar *this,
        struct CMenuBand *a2,
        struct IShellFolder *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        HKEY a5,
        unsigned int a6)
{
  const struct _ITEMIDLIST_ABSOLUTE *v7; // r9
  struct IShellFolder *v8; // r11
  __int64 v9; // r10
  int v10; // eax

  CSFToolbar::CSFToolbar(this);
  *((_QWORD *)this + 52) = v9;
  *((_QWORD *)this + 50) = 0LL;
  *((_DWORD *)this + 106) = a6;
  *((_DWORD *)this + 108) = -1;
  *((_DWORD *)this + 109) = -1;
  *((_DWORD *)this + 113) = -1;
  *((_DWORD *)this + 124) |= 0x2000u;
  *(_QWORD *)this = &CMenuSFToolbar::`vftable'{for `IWinEventHandler's `CSFToolbar'};
  *((_QWORD *)this + 1) = &CMenuSFToolbar::`vftable'{for `IShellChangeNotify'};
  *((_QWORD *)this + 2) = &CMenuSFToolbar::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 3) = &CMenuSFToolbar::`vftable'{for `IEnterpriseDropTarget'};
  *((_QWORD *)this + 20) = &CMenuSFToolbar::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 21) = &CMenuSFToolbar::`vftable'{for `IShellFolderBand'};
  *((_QWORD *)this + 22) = &CMenuSFToolbar::`vftable'{for `ISFToolbarTasksCallback'};
  *((_QWORD *)this + 23) = &CMenuSFToolbar::`vftable'{for `CNotifySubclassWndProc'};
  *((_QWORD *)this + 47) = &CMenuSFToolbar::`vftable'{for `IWinEventHandler's `CMenuToolbarBase'};
  *((_QWORD *)this + 48) = &CMenuSFToolbar::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 134) = -1;
  *((_QWORD *)this + 63) = a5;
  if ( !a5 )
    *((_DWORD *)this + 92) &= ~0x80000u;
  v10 = *((_DWORD *)this + 64) | 0x4000;
  *((_DWORD *)this + 64) = v10;
  if ( (a6 & 0x4000) == 0 )
    *((_DWORD *)this + 64) = v10 & 0xFFFFFEFF;
  if ( (a6 & 0x10000) != 0 )
    *((_DWORD *)this + 92) |= 0x400000u;
  if ( (a6 & 0x20000) != 0 )
    *((_DWORD *)this + 92) |= 0x800000u;
  if ( (a6 & 0x40000) != 0 )
    *((_DWORD *)this + 92) |= 0x200000u;
  if ( (a6 & 0x100000) != 0 )
    *((_DWORD *)this + 92) |= 0x1000000u;
  if ( (a6 & 0x400000) != 0 )
    *((_DWORD *)this + 92) |= 0x2000000u;
  if ( (a6 & 0x800000) != 0 )
    *((_DWORD *)this + 92) |= 0x4000000u;
  *((_DWORD *)this + 132) = -1;
  CMenuSFToolbar::SetShellFolder(this, v8, v7);
  CMenuSFToolbar::_AfterLoad(this);
  return this;
}
