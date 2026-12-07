/*
 * XREFs of ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z
 *     ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z
 *     ?GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMenuSFToolbar::OnDropDDT(
        CMenuSFToolbar *this,
        struct IDropTarget *a2,
        struct IDataObject *a3,
        unsigned int *a4)
{
  int v8; // edx
  unsigned int v9; // ebp
  int v10; // eax
  int v11; // ebx
  int v12; // eax
  HWND v13; // rax
  int v14; // edx
  int v15; // edi
  int v16; // eax
  int v17; // edx
  int v18; // eax
  __int64 v19; // rcx

  KillTimer(*((HWND *)this + 47), 0x8009uLL);
  v8 = *((_DWORD *)this + 63);
  v9 = 1;
  if ( v8 >= 0 && (*((_DWORD *)this + 102) & 0x200) != 0 )
  {
    LOBYTE(v10) = CMenuSFToolbar::_IsBelowNSSeparator((HWND *)this - 2, v8);
    v11 = v10;
    LOBYTE(v12) = CMenuSFToolbar::_IsBelowNSSeparator((HWND *)this - 2, *((_DWORD *)this + 61));
    if ( v11 != v12 )
    {
      *((_DWORD *)this + 63) = -2;
    }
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
      if ( v14 >= 0 )
      {
        LOBYTE(v16) = CMenuSFToolbar::_IsBelowNSSeparator((HWND *)this - 2, v14);
        if ( v16 )
        {
          --*((_DWORD *)this + 63);
        }
      }
      v17 = *((_DWORD *)this + 61);
      if ( v17 != -1 )
      {
        LOBYTE(v18) = CMenuSFToolbar::_IsBelowNSSeparator((HWND *)this - 2, v17);
        if ( v18 )
        {
          --*((_DWORD *)this + 61);
        }
      }
      CMenuSFToolbar::_RemoveNSSeparator((HWND *)this - 2);
      CMenuSFToolbar::_RemoveChevron((HWND *)this - 2);
      v9 = CSFToolbar::OnDropDDT(this, a2, a3, a4);
      if ( (*((_DWORD *)this + 102) & 0x200000) != 0 && (*((_DWORD *)this + 88) & 0x200) != 0 )
      {
        *((_DWORD *)this + 141) = SHGlobalCounterIncrement(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE);
      }
      CMenuSFToolbar::_AddChevron((CMenuSFToolbar *)((char *)this - 16));
      CMenuSFToolbar::_AddNSSeparator((HWND *)this - 2);
      *((_DWORD *)this + 61) = v15;
    }
  }
  LockSetForegroundWindow(2u);
  if ( (*((_DWORD *)this + 102) & 0x1000) != 0 )
  {
    CMenuSFToolbar::_RefreshToolbar((HWND *)this - 2);
    v19 = *((_QWORD *)this + 67);
    if ( v19 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v19 + 72LL))(v19, 0LL, 1LL);
    }
  }
  return v9;
}
