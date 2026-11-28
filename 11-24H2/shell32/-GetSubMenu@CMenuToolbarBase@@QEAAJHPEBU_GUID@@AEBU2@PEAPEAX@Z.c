/*
 * XREFs of ?GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180564CEC
 * Callers:
 *     ?PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z @ 0x18056524C (-PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1801CF168 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SetTrackMenuPopup@CMenuBand@@QEAAXPEAUIUnknown@@@Z @ 0x180556D64 (-SetTrackMenuPopup@CMenuBand@@QEAAXPEAUIUnknown@@@Z.c)
 *     ?_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z @ 0x180567684 (-_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuToolbarBase::GetSubMenu(
        CMenuToolbarBase *this,
        __int64 a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        void **a5)
{
  CMenuBand **v5; // rdi
  unsigned int v6; // esi
  __int64 v8; // rax
  int v9; // esi
  CMenuBand *v10; // rcx
  __int64 v11; // rcx
  HWND phwnd; // [rsp+30h] [rbp-20h] BYREF
  struct IShellMenu *v14; // [rsp+38h] [rbp-18h] BYREF

  v5 = (CMenuBand **)((char *)this + 40);
  v6 = a2;
  *a5 = 0LL;
  if ( ((*(__int64 (__fastcall **)(CMenuToolbarBase *, __int64, const struct _GUID *, const struct _GUID *))(*(_QWORD *)this + 120LL))(
          this,
          a2,
          a3,
          a4) & 0x200) != 0
    || (*((_BYTE *)*v5 + 304) & 8) != 0 )
  {
    v9 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD, GUID *, void **))(*(_QWORD *)this + 288LL))(
           this,
           v6,
           &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
           a5);
    if ( v9 >= 0 )
      CMenuBand::SetTrackMenuPopup(*v5, (struct IUnknown *)*a5);
  }
  else
  {
    v8 = *(_QWORD *)this;
    v14 = 0LL;
    v9 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD, GUID *, struct IShellMenu **))(v8 + 88))(
           this,
           v6,
           0LL,
           &GUID_ee1f7637_e138_11d1_8379_00c04fd918d0,
           &v14);
    if ( v9 >= 0 )
    {
      if ( *((_QWORD *)this + 3) )
      {
        phwnd = 0LL;
        if ( ((__int64 (__fastcall *)(struct IShellMenu *, GUID *, HWND *))v14->lpVtbl->QueryInterface)(
               v14,
               &GUID_6f51c646_0efe_4370_882a_c1f61cb27c3b,
               &phwnd) >= 0 )
        {
          if ( *((_DWORD *)this + 8) )
            (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 120LL))(phwnd);
          (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)phwnd + 128LL))(phwnd, *((_QWORD *)this + 3));
          (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
        }
      }
      CMenuBand::SetTracked(*v5, (HWND *)this);
      v9 = CMenuToolbarBase::_SetMenuBand(this, v14);
      ((void (__fastcall *)(struct IShellMenu *))v14->lpVtbl->Release)(v14);
      if ( v9 >= 0 )
      {
        (***((void (__fastcall ****)(_QWORD, GUID *, void **))*v5 + 39))(
          *((_QWORD *)*v5 + 39),
          &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
          a5);
        v10 = *v5;
        phwnd = 0LL;
        IUnknown_GetWindow(*((IUnknown **)v10 + 39), &phwnd);
        v11 = *((_QWORD *)*v5 + 34);
        if ( v11 )
          PostMessageW(*(HWND *)(v11 + 32), g_nMBAutomation, (WPARAM)phwnd, -1LL);
      }
    }
  }
  return (unsigned int)v9;
}
