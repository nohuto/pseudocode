/*
 * XREFs of ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x1805794C0
 * Callers:
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x18057CEF0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x18057D2A4 (-_OnShowComplete@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18057EFD0 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x1805663E8 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18057B2E8 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18057B3E0 (-_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18057DB90 (-_RemoveChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18057DCB4 (-_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ @ 0x18057E0E0 (-_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::Expand(HWND *this, int a2)
{
  _DWORD *v2; // rsi
  CMenuSFToolbar *v5; // rbx
  int v6; // eax
  HWND v7; // rcx
  __int64 i; // r14
  int v9; // r15d
  WPARAM v10; // rbx
  int v11; // ecx
  WPARAM v12; // r8
  int v13; // edx
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  HWND v18; // rcx
  LPARAM lParam[2]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v20; // [rsp+50h] [rbp-38h]

  v2 = this + 15;
  if ( ((_DWORD)this[6] & 0x1000) == 0 || (*v2 & 0x2000) != 0 )
  {
    v5 = (CMenuSFToolbar *)(this - 47);
    *(_OWORD *)lParam = 0LL;
    v20 = 0LL;
    CMenuSFToolbar::_RemoveNSSeparator((CMenuSFToolbar *)(this - 47));
    CMenuSFToolbar::_RemoveChevron(v5);
    v6 = SendMessageW(*(this - 17), 0x418u, 0LL, 0LL);
    v7 = this[2];
    *((_DWORD *)this + 16) = 0;
    *v2 &= ~1u;
    LODWORD(i) = v6;
    v9 = SendMessageW(v7, 0x447u, 0LL, 0LL);
    if ( (int)i > 0 )
    {
      v10 = 0LL;
      for ( i = (unsigned int)i; i; --i )
      {
        if ( (unsigned int)SendMessageW(this[2], 0x417u, v10, (LPARAM)lParam) )
        {
          v11 = LOBYTE(lParam[1]);
          v12 = SHIDWORD(lParam[0]);
          if ( (_QWORD)v20 )
          {
            v13 = *(_DWORD *)(v20 + 12);
            if ( (v13 & 0x400) != 0 )
            {
              if ( a2 )
                v14 = lParam[1] & 0xF3 | 4;
              else
                v14 = lParam[1] & 0xF3 | 8;
              *v2 |= 1u;
LABEL_16:
              if ( v14 != v11 )
                SendMessageW(*(this - 17), 0x411u, v12, v14);
              goto LABEL_18;
            }
            if ( (v13 & 0x80u) != 0 )
            {
              v14 = lParam[1] & 0xF3 | 8;
              goto LABEL_16;
            }
          }
          if ( HIDWORD(lParam[0]) != *((_DWORD *)this + 15) )
          {
            v14 = lParam[1] & 0xF3 | 4;
            ++*((_DWORD *)this + 16);
            goto LABEL_16;
          }
        }
LABEL_18:
        ++v10;
      }
    }
    if ( ((_DWORD)this[6] & 0x1000) == 0 )
      *((_DWORD *)this[5] + 84) ^= (*((_DWORD *)this[5] + 84) ^ ((((_DWORD)this[15] & 1) != 0 ? a2 : 0) << 21)) & 0x200000;
    if ( a2 )
    {
      v15 = *((_QWORD *)this[5] + 34);
      if ( v15 )
      {
        *(_DWORD *)(v15 + 72) |= 1u;
        CMenuBandState::HideTooltip(*((CMenuBandState **)this[5] + 34), 1);
      }
    }
    else
    {
      CMenuSFToolbar::_AddChevron((CMenuSFToolbar *)(this - 47));
    }
    CMenuSFToolbar::_AddNSSeparator((CMenuSFToolbar *)(this - 47));
    if ( ((_BYTE)this[15] & 1) != 0 && (v16 = *((_QWORD *)this[5] + 34)) != 0 )
      v17 = *(_DWORD *)(v16 + 72) & 1;
    else
      v17 = 0;
    IUnknown_QueryServiceExec(*((_QWORD *)this[5] + 1), &SID_SMenuPopup, &CGID_MENUDESKBAR, 3LL, v17, 0LL, 0LL);
    CMenuSFToolbar::_ToolbarChanged((CMenuSFToolbar *)(this - 47));
    SendMessageW(this[2], 0x448u, v9, 0LL);
    v18 = *(this - 18);
    if ( v18 )
      UpdateWindow(v18);
    UpdateWindow(*(this - 17));
    DAD_ShowDragImage(1);
  }
}
