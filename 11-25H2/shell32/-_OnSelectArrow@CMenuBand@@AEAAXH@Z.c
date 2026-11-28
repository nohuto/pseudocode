/*
 * XREFs of ?_OnSelectArrow@CMenuBand@@AEAAXH@Z @ 0x1805680A8
 * Callers:
 *     ?OnSelect@CMenuBand@@UEAAJK@Z @ 0x180566760 (-OnSelect@CMenuBand@@UEAAJK@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1801C91B8 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x180575BD0 (-SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z.c)
 */

void __fastcall CMenuBand::_OnSelectArrow(CMenuBand *this, int a2)
{
  WPARAM v2; // rbx
  __int64 v3; // rdi
  int v6; // r9d
  __int64 v7; // rcx
  CMenuToolbarBase *v8; // rcx
  HWND v9; // rdi
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rdx
  LPARAM lParam; // [rsp+20h] [rbp-18h]

  *((_DWORD *)this + 84) |= 0x400u;
  LODWORD(v2) = 0;
  v3 = *((_QWORD *)this + 29);
  if ( v3 )
  {
    v9 = *(HWND *)(v3 + 16);
    v10 = SendMessageW(v9, 0x447u, 0LL, 0LL);
    v11 = SendMessageW(v9, 0x418u, 0LL, 0LL);
    v2 = (a2 + v10 + v11) % v11;
    SendMessageW(v9, 0x448u, v2, 0LL);
  }
  else
  {
    if ( a2 >= 0 )
    {
      CMenuBand::SetTracked(this, *((HWND **)this + 27));
    }
    else
    {
      CMenuBand::SetTracked(this, *((HWND **)this + 28));
      v7 = *((_QWORD *)this + 29);
      if ( v7 )
        LODWORD(v2) = SendMessageW(*(HWND *)(v7 + 16), 0x418u, 0LL, 0LL) - 1;
    }
    v8 = (CMenuToolbarBase *)*((_QWORD *)this + 29);
    if ( v8 )
    {
      LODWORD(lParam) = 2;
      CMenuToolbarBase::SetHotItem(v8, a2, v2, v6, lParam);
    }
  }
  v12 = *((_QWORD *)this + 29);
  if ( v12 )
    NotifyWinEvent(
      0x8005u,
      *(HWND *)(v12 + 16),
      -4,
      (v2 + 1) | ((*(_DWORD *)(v12 + 48) & 0x10000000) != 0 ? 0x80000000 : 0));
  *((_DWORD *)this + 84) &= ~0x400u;
}
