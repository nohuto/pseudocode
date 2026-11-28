/*
 * XREFs of ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x18009B8F0
 * Callers:
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x18009B5D0 (-CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z @ 0x180568C00 (-CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?CreateToolbar@CToolbarMenu@@MEAAJPEAUHWND__@@@Z @ 0x1805705F0 (-CreateToolbar@CToolbarMenu@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_RefreshTheme@CMenuToolbarBase@@IEAAXXZ @ 0x180071F98 (-_RefreshTheme@CMenuToolbarBase@@IEAAXXZ.c)
 *     ?_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ @ 0x180071FE0 (-_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuToolbarBase::CreateToolbar(CMenuToolbarBase *this, HWND a2)
{
  int v3; // ecx
  HWND *v4; // rbx
  LPARAM v5; // r9
  DWORD SysColor; // eax
  LPARAM v7; // r9

  v3 = *((_DWORD *)this + 30);
  v4 = (HWND *)((char *)this + 16);
  if ( (v3 & 2) != 0 )
  {
    v5 = ~BYTE2(v3) & 4 | 2u;
    if ( (v3 & 0x200) == 0 )
      v5 = ~BYTE2(v3) & 4;
    SendMessageW(*v4, 0x454u, 6uLL, v5);
    SendMessageW(*v4, 0x460u, 8uLL, 0LL);
  }
  SendMessageW(*v4, 0x454u, 0x80uLL, 128LL);
  SHSetWindowBits(*v4, 4294967280LL, 40960LL);
  SysColor = GetSysColor(7);
  SendMessageW(*v4, 0x458u, 0LL, SysColor);
  (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD))(*(_QWORD *)this + 72LL))(
    this,
    *(unsigned int *)(*((_QWORD *)this + 5) + 308LL),
    0LL);
  CMenuToolbarBase::_InitParentsTheme(this);
  (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 360LL))(this);
  v7 = *((_QWORD *)this + 3);
  if ( v7 )
  {
    SendMessageW(*v4, 0x200Bu, 0LL, v7);
    CMenuToolbarBase::_RefreshTheme(this);
  }
  return 0LL;
}
