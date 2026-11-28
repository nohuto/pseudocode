/*
 * XREFs of ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180569F80
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x1805688BC (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ @ 0x1805691D0 (-GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ.c)
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18056AD28 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18056AE20 (-_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z @ 0x18056BF98 (-_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z.c)
 *     ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ @ 0x18056D334 (-_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18056D5D0 (-_RemoveChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18056D6F4 (-_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1805719C0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuSFToolbar::OnDropDDT(
        CMenuSFToolbar *this,
        struct IDropTarget *a2,
        struct IDataObject *a3,
        unsigned int *a4,
        struct _POINTL a5,
        unsigned int *a6)
{
  int v10; // edx
  unsigned int v11; // ebp
  int IsBelowNSSeparator; // ebx
  HWND v13; // rax
  int v14; // edx
  int v15; // edi
  int v16; // edx
  __int64 v17; // rcx

  KillTimer(*((HWND *)this + 47), 0x8009uLL);
  v10 = *((_DWORD *)this + 63);
  v11 = 1;
  if ( v10 >= 0 && (*((_DWORD *)this + 102) & 0x200) != 0 )
  {
    IsBelowNSSeparator = CMenuSFToolbar::_IsBelowNSSeparator((CMenuSFToolbar *)((char *)this - 16), v10);
    if ( IsBelowNSSeparator != (unsigned int)CMenuSFToolbar::_IsBelowNSSeparator(
                                               (CMenuSFToolbar *)((char *)this - 16),
                                               *((_DWORD *)this + 61)) )
      *((_DWORD *)this + 63) = -2;
  }
  *((_DWORD *)this + 120) |= 0x4000u;
  *((_DWORD *)this + 111) = -1;
  LockSetForegroundWindow(1u);
  if ( (*(_BYTE *)(*((_QWORD *)this + 50) + 304LL) & 2) == 0 )
  {
    v13 = *((int *)this + 63) >= 0 ? 0LL : CMenuSFToolbar::GetHWNDForUIObject((CMenuSFToolbar *)((char *)this - 16));
    if ( (unsigned int)CMenuSFToolbar::CallCB(
                         (CMenuSFToolbar *)((char *)this - 16),
                         0LL,
                         0x30u,
                         (__int64)a3,
                         (__int64)v13) == 1 )
    {
      v14 = *((_DWORD *)this + 63);
      v15 = *((_DWORD *)this + 61);
      if ( v14 >= 0 && (unsigned int)CMenuSFToolbar::_IsBelowNSSeparator((CMenuSFToolbar *)((char *)this - 16), v14) )
        --*((_DWORD *)this + 63);
      v16 = *((_DWORD *)this + 61);
      if ( v16 != -1 && (unsigned int)CMenuSFToolbar::_IsBelowNSSeparator((CMenuSFToolbar *)((char *)this - 16), v16) )
        --*((_DWORD *)this + 61);
      CMenuSFToolbar::_RemoveNSSeparator((CMenuSFToolbar *)((char *)this - 16));
      CMenuSFToolbar::_RemoveChevron((CMenuSFToolbar *)((char *)this - 16));
      v11 = CSFToolbar::OnDropDDT(this, a2, a3, a4, a5, a6);
      if ( (*((_DWORD *)this + 102) & 0x200000) != 0 && (*((_DWORD *)this + 88) & 0x200) != 0 )
        *((_DWORD *)this + 141) = SHGlobalCounterIncrement(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE);
      CMenuSFToolbar::_AddChevron((CMenuSFToolbar *)((char *)this - 16));
      CMenuSFToolbar::_AddNSSeparator((CMenuSFToolbar *)((char *)this - 16));
      *((_DWORD *)this + 61) = v15;
    }
  }
  LockSetForegroundWindow(2u);
  if ( (*((_DWORD *)this + 102) & 0x1000) != 0 )
  {
    CMenuSFToolbar::_RefreshToolbar((CMenuSFToolbar *)((char *)this - 16));
    v17 = *((_QWORD *)this + 67);
    if ( v17 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v17 + 72LL))(v17, 0LL, 1LL);
  }
  return v11;
}
