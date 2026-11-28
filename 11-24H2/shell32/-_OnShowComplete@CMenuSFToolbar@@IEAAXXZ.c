/*
 * XREFs of ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x18056CCE4
 * Callers:
 *     ?_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x18056B3B0 (-_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1801CF168 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?_FlashChevron@CMenuToolbarBase@@MEAAXXZ @ 0x180565FB0 (-_FlashChevron@CMenuToolbarBase@@MEAAXXZ.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x1805688BC (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x180568F00 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180569B08 (-IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z @ 0x18056B524 (-_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z.c)
 *     ?_RefreshInfo@CMenuSFToolbar@@IEAAXXZ @ 0x18056D244 (-_RefreshInfo@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_UpdateButtons@CSFToolbar@@IEAAXXZ @ 0x1805759CC (-_UpdateButtons@CSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::_OnShowComplete(CMenuSFToolbar *this)
{
  int v2; // r15d
  int v3; // edx
  __int64 v4; // rax
  __int64 v5; // rbp
  HWND *v6; // rsi
  HWND *v7; // r14
  HWND *v8; // rbx
  int v9; // eax
  int v10; // ecx

  v2 = *((_DWORD *)this + 144);
  if ( (*((_BYTE *)this + 368) & 2) != 0 )
  {
    CMenuBand::SetTracked(*((CMenuBand **)this + 52), 0LL);
    SendMessageW(*((HWND *)this + 30), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
    v3 = *((_DWORD *)this + 124);
    if ( (v3 & 8) != 0 && (*((_BYTE *)this + 424) & 4) != 0 )
    {
      v3 |= 0x10000u;
      *((_DWORD *)this + 124) = v3;
    }
    else if ( (*((_BYTE *)this + 368) & 4) == 0 && (*((_DWORD *)this + 124) & 0x8000) != 0 )
    {
      CMenuSFToolbar::_RefreshInfo(this);
      v3 = *((_DWORD *)this + 124);
    }
    v4 = *((_QWORD *)this + 52);
    v5 = *(_QWORD *)(v4 + 272);
    if ( v5 )
      LODWORD(v5) = *(_DWORD *)(v5 + 72) & 1;
    if ( ((*(_DWORD *)(v4 + 336) >> 21) & 1) != (_DWORD)v5 || (*((_BYTE *)this + 368) & 4) != 0 || (v3 & 0x8000) != 0 )
    {
      v6 = (HWND *)((char *)this + 376);
      v2 = 1;
      CMenuSFToolbar::Expand((HWND *)this + 47, v5);
    }
    else
    {
      v6 = (HWND *)((char *)this + 376);
    }
    v7 = v6;
    if ( (*((_DWORD *)this + 124) & 0x2000) != 0 )
    {
      CMenuSFToolbar::CallCB(this, 0LL, 0x18u, 0LL, (__int64)this + 532);
      if ( *((_DWORD *)this + 110) < *((_DWORD *)this + 133) )
      {
        CMenuSFToolbar::_FindMinPromotedItems((HWND *)this, 0);
        CMenuSFToolbar::Expand(v6, v5);
        v7 = (HWND *)((char *)this + 376);
      }
    }
    IUnknown_QueryServiceExec(
      *(_QWORD *)(*((_QWORD *)this + 52) + 8LL),
      &SID_SMenuPopup,
      &CGID_MENUDESKBAR,
      3LL,
      (*(_DWORD *)(*((_QWORD *)this + 52) + 336LL) >> 21) & 1,
      0LL,
      0LL);
    if ( (*((_BYTE *)this + 368) & 4) != 0 )
      IUnknown_RefreshParent(
        *(struct IUnknown **)(*((_QWORD *)this + 52) + 8LL),
        *((const ITEMIDLIST **)this + 26),
        *((_DWORD *)this + 110) != 0 ? 48 : 80);
    v8 = v6;
    if ( !*((_DWORD *)this + 110) && (*(_DWORD *)(*((_QWORD *)this + 52) + 336LL) & 0x200000) == 0 )
    {
      CMenuSFToolbar::Expand(v6, 1);
      v8 = v7;
    }
    if ( v2 )
    {
      CSFToolbar::_UpdateButtons(this);
      v6 = v8;
    }
    if ( (*((_BYTE *)this + 496) & 1) != 0 && !(unsigned int)CMenuSFToolbar::CallCB(this, 0LL, 0x2Au, 0LL, 0LL) )
      CMenuToolbarBase::_FlashChevron((CMenuToolbarBase *)v6);
    *((_DWORD *)this + 124) &= 0xFFFF5FFF;
  }
  v9 = *((_DWORD *)this + 124);
  v10 = *((_DWORD *)this + 92);
  *((_DWORD *)this + 65) = -1;
  *((_DWORD *)this + 66) = 0;
  *((_DWORD *)this + 115) = -1;
  *((_DWORD *)this + 124) = v9 ^ ((unsigned __int16)v9 ^ (unsigned __int16)((_WORD)v10 << 11)) & 0x1000;
}
