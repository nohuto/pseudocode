/*
 * XREFs of ?Expand@CMenuSFToolbar@@UEAAXH@Z
 * Callers:
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z
 * Callees:
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z
 *     __security_check_cookie
 */

void __fastcall CMenuSFToolbar::Expand(HWND *this, int a2)
{
  _DWORD *v2; // rsi
  HWND *v5; // rbx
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
  __int64 v19; // [rsp+20h] [rbp-68h]
  LPARAM lParam[2]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v21; // [rsp+50h] [rbp-38h]

  v2 = this + 15;
  if ( ((_DWORD)this[6] & 0x1000) == 0 || (*v2 & 0x2000) != 0 )
  {
    v5 = this - 47;
    *(_OWORD *)lParam = 0LL;
    v21 = 0LL;
    CMenuSFToolbar::_RemoveNSSeparator(this - 47);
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
          if ( (_QWORD)v21 )
          {
            v13 = *(_DWORD *)(v21 + 12);
            if ( (v13 & 0x400) != 0 )
            {
              if ( a2 )
              {
                v14 = lParam[1] & 0xF3 | 4;
              }
              else
              {
                v14 = lParam[1] & 0xF3 | 8;
              }
              *v2 |= 1u;
LABEL_16:
              if ( v14 != v11 )
              {
                SendMessageW(*(this - 17), 0x411u, v12, v14);
              }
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
    {
      *((_DWORD *)this[5] + 84) ^= (*((_DWORD *)this[5] + 84) ^ ((((_DWORD)this[15] & 1) != 0 ? a2 : 0) << 21)) & 0x200000;
    }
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
    CMenuSFToolbar::_AddNSSeparator(this - 47);
    if ( ((_BYTE)this[15] & 1) != 0 && (v16 = *((_QWORD *)this[5] + 34)) != 0 )
    {
      v17 = *(_DWORD *)(v16 + 72) & 1;
    }
    else
    {
      v17 = 0;
    }
    LODWORD(v19) = v17;
    IUnknown_QueryServiceExec(
      *((_QWORD *)this[5] + 1),
      (__int64)&SID_SMenuPopup,
      (__int64)&CGID_MENUDESKBAR,
      3LL,
      v19,
      0LL,
      0LL);
    CMenuSFToolbar::_ToolbarChanged((CMenuSFToolbar *)(this - 47));
    SendMessageW(this[2], 0x448u, v9, 0LL);
    v18 = *(this - 18);
    if ( v18 )
    {
      UpdateWindow(v18);
    }
    UpdateWindow(*(this - 17));
    DAD_ShowDragImage(1);
  }
}
