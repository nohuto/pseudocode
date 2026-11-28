/*
 * XREFs of ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x180585CAC
 * Callers:
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180568950 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?ShowDW@CISFBand@@UEAAJH@Z @ 0x18056ABF0 (-ShowDW@CISFBand@@UEAAJH@Z.c)
 *     ?CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z @ 0x1805791C0 (-CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?v_Show@CMenuSFToolbar@@UEAAXHH@Z @ 0x18057F550 (-v_Show@CMenuSFToolbar@@UEAAXHH@Z.c)
 * Callees:
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x18000FC48 (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 */

void __fastcall CSFToolbar::_RegisterToolbar(CSFToolbar *this)
{
  HWND v1; // rdx

  v1 = (HWND)*((_QWORD *)this + 30);
  if ( v1 && (*((_DWORD *)this + 92) & 0x40060) == 0x40020 )
  {
    CNotifySubclassWndProc::_RegisterWindow(
      (CSFToolbar *)((char *)this + 184),
      v1,
      *((const struct _ITEMIDLIST_ABSOLUTE **)this + 26),
      *((_DWORD *)this + 74));
    *((_DWORD *)this + 92) |= 0x40u;
  }
  CDelegateDropTarget::Init((CSFToolbar *)((char *)this + 16));
}
