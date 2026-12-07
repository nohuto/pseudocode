/*
 * XREFs of ?_RegisterToolbar@CSFToolbar@@IEAAXXZ
 * Callers:
 *     ?CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?ShowDW@CISFBand@@UEAAJH@Z
 *     ?v_Show@CMenuSFToolbar@@UEAAXHH@Z
 * Callees:
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z
 *     ?Init@CDelegateDropTarget@@QEAAJXZ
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
      *((const ITEMIDLIST **)this + 26),
      *((_DWORD *)this + 74));
    *((_DWORD *)this + 92) |= 0x40u;
  }
  CDelegateDropTarget::Init((CSFToolbar *)((char *)this + 16));
}
