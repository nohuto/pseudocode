/*
 * XREFs of ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18056EA10
 * Callers:
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180569D40 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?v_ExecItem@CMenuSFToolbar@@MEAAJH@Z @ 0x18056DEC0 (-v_ExecItem@CMenuSFToolbar@@MEAAJH@Z.c)
 * Callees:
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1801712D4 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x180221C80 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18035C524 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z @ 0x180568854 (-BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x1805688BC (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x180568F00 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180569B08 (-IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18056AD28 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18056AE20 (-_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18056D5D0 (-_RemoveChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18056D6F4 (-_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ @ 0x18056DB20 (-_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?v_DPAIndexToTBIndex@CMenuSFToolbar@@MEAAHH@Z @ 0x18056DE90 (-v_DPAIndexToTBIndex@CMenuSFToolbar@@MEAAHH@Z.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x1805740B0 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x18057558C (-_Refresh@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CMenuSFToolbar::v_InvalidateItem(HWND *this, struct tagSMDATA *a2, unsigned int a3)
{
  __int64 v3; // rdi
  unsigned int v5; // esi
  const struct _ITEMID_CHILD *pidlItem; // rdx
  HWND *v7; // rbp
  int v8; // eax
  struct IBDATA *v9; // rax
  unsigned int v10; // r12d
  unsigned int v11; // r14d
  unsigned int v12; // r15d
  int v13; // eax
  int v14; // eax
  int v15; // ecx
  int v16; // ebp
  IBDATA *v17; // r14
  WPARAM v18; // rbp
  WPARAM v19; // r8
  unsigned int v20; // edi
  struct _ITEMID_CHILD *v22; // [rsp+30h] [rbp-48h] BYREF
  IBDATA *v23; // [rsp+38h] [rbp-40h]
  int ButtonCmd; // [rsp+88h] [rbp+10h] BYREF

  v3 = a3;
  v5 = 1;
  if ( a2 )
  {
    if ( (a2->dwMask & 1) == 0 )
      return v5;
    pidlItem = (const struct _ITEMID_CHILD *)a2->pidlItem;
    v7 = this - 47;
    ButtonCmd = 0;
    v22 = 0LL;
    if ( (int)CSFToolbar::_GetButtonFromPidl((CSFToolbar *)(this - 47), pidlItem, 0LL, &ButtonCmd, &v22) < 0 )
      return 0;
    v8 = CMenuSFToolbar::v_DPAIndexToTBIndex(v7, ButtonCmd);
    ButtonCmd = GetButtonCmd(*(this - 17), v8);
    v9 = CSFToolbar::_IDToPibData((CSFToolbar *)v7, ButtonCmd, 0LL);
    v23 = v9;
    if ( !v9 )
      return 0;
    v10 = *((_DWORD *)v9 + 3);
    v11 = v3;
    v12 = v10;
    if ( (v3 & 0x40) == 0 || (v10 & 0x400) != 0 && (v3 & 0x80u) == 0LL )
    {
      if ( (v3 & 0x20) != 0 && ((v10 & 0x400) != 0 || (v3 & 0x80) != 0) )
      {
        if ( (v3 & 0x100) == 0 )
        {
          CMenuSFToolbar::CallCB((CMenuSFToolbar *)v7, (ITEMIDLIST *)v22, 0x12u, v3, 0LL);
          CMenuSFToolbar::BroadcastIntelliMenuState((LPCITEMIDLIST *)v7, (const ITEMIDLIST *)v22, 1);
        }
        v12 = v10 & 0xFFFFFBFF;
        v11 = v3 | 0x20;
      }
    }
    else
    {
      if ( (v3 & 0x100) == 0 )
      {
        CMenuSFToolbar::CallCB((CMenuSFToolbar *)v7, (ITEMIDLIST *)v22, 0x11u, 0LL, 0LL);
        CMenuSFToolbar::BroadcastIntelliMenuState((LPCITEMIDLIST *)v7, (const ITEMIDLIST *)v22, 0);
      }
      v12 = v10 | 0x400;
      v11 = v3 | 0x40;
    }
    if ( (((unsigned __int16)v10 ^ (unsigned __int16)v12) & 0x400) != 0 )
    {
      if ( (v12 & 0x400) == 0 )
      {
        v14 = SendMessageW(this[2], 0x418u, 0LL, 0LL);
        v15 = *((_DWORD *)this + 16) + 1;
        *((_DWORD *)this + 16) = v15;
        if ( v14 == v15 )
          *((_DWORD *)this + 30) &= ~1u;
        v11 |= 0x20u;
        goto LABEL_25;
      }
      v13 = *((_DWORD *)this + 16);
      *((_DWORD *)this + 30) |= 1u;
      *((_DWORD *)this + 16) = --v13;
      if ( !v13 )
      {
        v11 |= 0x40u;
        CMenuSFToolbar::Expand(this, 1);
LABEL_25:
        v16 = v3 & 0x80;
        goto LABEL_27;
      }
    }
    v16 = v3 & 0x80;
    if ( (v3 & 0x80) == 0 )
    {
LABEL_28:
      if ( v10 != v12 || v16 )
      {
        if ( (v3 & 0x10) == 0 && (*(_BYTE *)(this - 1) & 2) != 0 )
        {
          v17 = v23;
          v18 = ButtonCmd;
          v19 = ButtonCmd;
          *((_DWORD *)v23 + 3) = v12;
          v20 = SendMessageW(*(this - 17), 0x412u, v19, 0LL) | 4;
          if ( (v12 & 0x400) == 0 || ((_DWORD)this[5][84] & 0x200000) != 0 )
          {
            if ( ((_BYTE)this[15] & 1) == 0 )
              CMenuSFToolbar::_RemoveChevron(this - 47);
          }
          else
          {
            *((_DWORD *)this + 30) |= 1u;
            v20 = v20 & 0xFFFFFFF3 | 8;
            CMenuSFToolbar::_AddChevron((CMenuSFToolbar *)(this - 47));
          }
          CMenuSFToolbar::_RemoveNSSeparator(this - 47);
          CMenuSFToolbar::_AddNSSeparator(this - 47);
          SendMessageW(*(this - 17), 0x411u, v18, v20);
          CMenuSFToolbar::_ToolbarChanged((CMenuSFToolbar *)(this - 47));
          goto LABEL_40;
        }
        *((_DWORD *)this + 30) |= 0x8000u;
      }
      v17 = v23;
LABEL_40:
      IBDATA::Release(v17);
      return 0;
    }
LABEL_27:
    IUnknown_RefreshParent(*((struct IUnknown **)this[5] + 1), (const ITEMIDLIST *)*(this - 21), v11);
    goto LABEL_28;
  }
  if ( (a3 & 1) != 0 )
  {
    CSFToolbar::_Refresh((CSFToolbar *)(this - 47));
    return 0;
  }
  return v5;
}
