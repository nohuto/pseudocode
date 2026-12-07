/*
 * XREFs of ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ
 * Callers:
 *     ?_AddOtherItems@CMenuSFToolbar@@IEAAXXZ
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z
 * Callees:
 *     ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ
 *     ?NegotiateSize@CMenuSFToolbar@@UEAAXXZ
 *     ?PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall CMenuSFToolbar::_ToolbarChanged(CMenuSFToolbar *this)
{
  HWND v2; // rcx
  HWND Parent; // rdi
  const struct _GUID *v4; // r8
  const struct _GUID *v5; // r9
  __int64 v6; // rax
  CMenuToolbarBase *v7; // rcx
  __int64 v8; // [rsp+20h] [rbp-58h]
  tagRECT rc2; // [rsp+40h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-28h] BYREF

  *(_DWORD *)(*((_QWORD *)this + 52) + 336LL) |= 0x80000u;
  if ( (*((_BYTE *)this + 512) & 1) == 0 && (*((_BYTE *)this + 368) & 2) != 0 && (*((_DWORD *)this + 124) & 0x100) == 0 )
  {
    v2 = (HWND)*((_QWORD *)this + 29);
    if ( !v2 )
    {
      v2 = (HWND)*((_QWORD *)this + 30);
    }
    Parent = GetParent(v2);
    if ( Parent && GetDesktopWindow() != Parent )
    {
      Rect = 0LL;
      rc2 = 0LL;
      GetClientRect(Parent, &Rect);
      CMenuBand::ResizeMenuBar(*((CMenuBand **)this + 52));
      GetClientRect(Parent, &rc2);
      if ( (*((_DWORD *)this + 106) & 0x80000) == 0 && EqualRect(&Rect, &rc2) )
      {
        CMenuSFToolbar::NegotiateSize((CMenuSFToolbar *)((char *)this + 376));
      }
      v6 = *((_QWORD *)this + 52);
      if ( (*(_BYTE *)(v6 + 336) & 0x10) != 0 )
      {
        v7 = *(CMenuToolbarBase **)(v6 + 232);
        if ( v7 )
        {
          CMenuToolbarBase::PositionSubmenu(v7, 0xFFFFFFFFLL, v4, v5);
          LODWORD(v8) = 0;
          IUnknown_QueryServiceExec(
            *(_QWORD *)(*((_QWORD *)this + 52) + 312LL),
            (__int64)&SID_SMenuBandChild,
            (__int64)&CLSID_MenuBand,
            23LL,
            v8,
            0LL,
            0LL);
        }
      }
    }
    if ( (*((_DWORD *)this + 106) & 0x1000) != 0 )
    {
      CMenuSFToolbar::_RefreshToolbar((HWND *)this);
    }
  }
}
