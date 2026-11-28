/*
 * XREFs of ?GetAttributesOf@CControlPanelFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803B0DA0
 * Callers:
 *     ?ParseDisplayName@CControlPanelFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803B2400 (-ParseDisplayName@CControlPanelFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z @ 0x1803B1638 (-GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803B4230 (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CControlPanelFolder::GetAttributesOf(
        CControlPanelFolder *this,
        int a2,
        const struct _IDCONTROL **a3,
        unsigned int *a4)
{
  int ModuleMapped; // ebx
  unsigned int v6; // r9d
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  ModuleMapped = 0;
  if ( !*((_DWORD *)this + 22) && (*a4 & 0x1000000) != 0 && a2 && a3 )
  {
    *a4 &= 0x1000000u;
    if ( CControlPanelFolder::_IsValid(*a3) )
    {
      ModuleMapped = CControlPanelFolder::GetModuleMapped(*a3, 0, pszPath, v6, 0LL, 0LL, 0);
      if ( ModuleMapped >= 0 )
        return !PathFileExistsW(pszPath) ? 0x80004005 : 0;
    }
  }
  else
  {
    *a4 &= 4u;
  }
  return (unsigned int)ModuleMapped;
}
