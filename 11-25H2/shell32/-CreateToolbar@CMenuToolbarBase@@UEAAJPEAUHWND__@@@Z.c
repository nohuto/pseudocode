/*
 * XREFs of ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x180010440
 * Callers:
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x180010120 (-CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z @ 0x1805791C0 (-CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?CreateToolbar@CToolbarMenu@@MEAAJPEAUHWND__@@@Z @ 0x180580BB0 (-CreateToolbar@CToolbarMenu@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_RefreshTheme@CMenuToolbarBase@@IEAAXXZ @ 0x18000F0A8 (-_RefreshTheme@CMenuToolbarBase@@IEAAXXZ.c)
 *     ?_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ @ 0x18000F0F0 (-_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuToolbarBase::CreateToolbar(CMenuToolbarBase *this, HWND a2)
{
  unsigned int v3; // esi
  int v4; // ecx
  HWND *v5; // rbx
  LPARAM v6; // r9
  DWORD SysColor; // eax
  LPARAM v8; // r9

  v3 = 0x8000;
  v4 = *((_DWORD *)this + 30);
  v5 = (HWND *)((char *)this + 16);
  if ( (v4 & 2) != 0 )
  {
    v3 = 0x2000;
    v6 = ~BYTE2(v4) & 4 | 2u;
    if ( (v4 & 0x200) == 0 )
      v6 = ~BYTE2(v4) & 4;
    SendMessageW(*v5, 0x454u, 6uLL, v6);
    SendMessageW(*v5, 0x460u, 8uLL, 0LL);
  }
  SendMessageW(*v5, 0x454u, 0x80uLL, 128LL);
  SHSetWindowBits(*v5, 4294967280LL, 40960LL, v3);
  SysColor = GetSysColor(7);
  SendMessageW(*v5, 0x458u, 0LL, SysColor);
  (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD))(*(_QWORD *)this + 72LL))(
    this,
    *(unsigned int *)(*((_QWORD *)this + 5) + 308LL),
    0LL);
  CMenuToolbarBase::_InitParentsTheme(this);
  (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 360LL))(this);
  v8 = *((_QWORD *)this + 3);
  if ( v8 )
  {
    SendMessageW(*v5, 0x200Bu, 0LL, v8);
    CMenuToolbarBase::_RefreshTheme(this);
  }
  return 0LL;
}
