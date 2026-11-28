/*
 * XREFs of ?PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z @ 0x18057580C
 * Callers:
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z @ 0x180575784 (-PopupOpen@CMenuToolbarBase@@QEAAJH@Z.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ @ 0x18057E0E0 (-_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x1805663E8 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1805752AC (-GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?_PressBtn@CMenuToolbarBase@@IEAAXHH@Z @ 0x180577BBC (-_PressBtn@CMenuToolbarBase@@IEAAXHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuToolbarBase::PositionSubmenu(
        CMenuToolbarBase *this,
        __int64 a2,
        const struct _GUID *a3,
        const struct _GUID *a4)
{
  int v4; // r12d
  __int64 v5; // rax
  unsigned int v7; // r15d
  unsigned int v8; // esi
  int SubMenu; // eax
  unsigned int v10; // r14d
  unsigned int v11; // r14d
  HWND v12; // rcx
  LONG right; // eax
  int v14; // eax
  int v15; // eax
  int SystemMetrics; // ebx
  int v17; // eax
  CMenuBandState *v18; // rcx
  void *v20; // [rsp+30h] [rbp-50h] BYREF
  LPARAM lParam[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v22; // [rsp+48h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+60h] [rbp-20h] BYREF

  v20 = 0LL;
  v4 = a2;
  v5 = *((_QWORD *)this + 5);
  v7 = *(_DWORD *)(v5 + 336);
  if ( (v7 & 0x10) != 0 )
  {
    v8 = 36;
    v4 = *(_DWORD *)(v5 + 160);
    v20 = *(void **)(v5 + 312);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 8LL))(v20);
LABEL_6:
    v11 = v8;
    CMenuToolbarBase::_PressBtn(this, v4, 1);
    v12 = (HWND)*((_QWORD *)this + 2);
    v22 = 0LL;
    *(_OWORD *)lParam = 0LL;
    Rect = 0LL;
    rcDst = 0LL;
    if ( SendMessageW(v12, 0x433u, v4, (LPARAM)lParam) )
    {
      GetClientRect(*((HWND *)this + 2), &Rect);
      right = lParam[1];
      if ( SLODWORD(lParam[1]) > Rect.right )
        right = Rect.right;
      LODWORD(lParam[1]) = right;
      if ( !IntersectRect(&rcDst, &Rect, (const RECT *)lParam) && SLODWORD(lParam[0]) > Rect.right )
      {
        v14 = Rect.right - LODWORD(lParam[1]);
        LODWORD(lParam[1]) = Rect.right;
        LODWORD(lParam[0]) += v14;
      }
      MapWindowPoints(*((HWND *)this + 2), 0LL, (LPPOINT)lParam, 2u);
      if ( (*((_BYTE *)this + 120) & 2) != 0 )
      {
        LODWORD(v22) = lParam[1];
        v15 = HIDWORD(lParam[0]);
      }
      else
      {
        SystemMetrics = GetSystemMetrics(40);
        if ( (GetWindowLongW(*((HWND *)this + 2), -20) & 0x400000) == (SystemMetrics != 0) )
        {
          LODWORD(v22) = lParam[0];
        }
        else
        {
          v8 |= 0x4000000u;
          LODWORD(v22) = lParam[1];
          if ( !SystemMetrics )
            v8 = v11;
        }
        v15 = HIDWORD(lParam[1]);
      }
      HIDWORD(v22) = v15;
      if ( (*(_DWORD *)(*((_QWORD *)this + 5) + 336LL) & 0x200000) != 0 )
      {
        v17 = GetSystemMetrics(45);
        InflateRect((LPRECT)lParam, -v17, 0);
      }
      v18 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
      if ( v18 )
        CMenuBandState::HideTooltip(v18, 1);
      *(_DWORD *)(*((_QWORD *)this + 5) + 336LL) &= ~0x800000u;
      v10 = (*(__int64 (__fastcall **)(void *, __int64 *, LPARAM *, _QWORD))(*(_QWORD *)v20 + 64LL))(
              v20,
              &v22,
              lParam,
              v8);
    }
    else
    {
      v10 = -2147467259;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
    return v10;
  }
  *(_DWORD *)(v5 + 160) = a2;
  SubMenu = CMenuToolbarBase::GetSubMenu(this, a2, a3, a4, &v20);
  v10 = SubMenu;
  v8 = (v7 >> 2) & 2 | 4;
  if ( (v7 & 0x800000) != 0 )
    v8 = (v7 >> 2) & 2;
  if ( SubMenu >= 0 )
    goto LABEL_6;
  return v10;
}
