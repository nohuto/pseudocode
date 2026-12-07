/*
 * XREFs of ?UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ
 * Callers:
 *     ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?IsHighContrast@@YAHXZ
 *     ?SetThemedViewIcon@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z
 */

void __fastcall CStatusBarModuleInner::UpdateThemeOnViewIcons(CStatusBarModuleInner *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rdi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *v5; // rbx
  __int64 v6; // rcx
  CStatusBarModuleInner *v7; // rcx
  CStatusBarModuleInner *v8; // rcx
  unsigned __int16 v9; // r8
  CStatusBarModuleInner *v10; // rcx
  CStatusBarModuleInner *v11; // rcx
  DWORD SysColor; // eax

  v2 = StrToID((__int64)L"ViewMode_Details");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v2);
  v4 = StrToID((__int64)L"ViewMode_LargeIcons");
  v5 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v4);
  if ( !(unsigned __int8)ShouldAppsUseDarkMode(v6) || (unsigned int)IsHighContrast() )
  {
    if ( (unsigned int)IsHighContrast() )
    {
      if ( (unsigned int)IsHighContrast()
        && (SysColor = GetSysColor(5),
            v11 = (CStatusBarModuleInner *)(BYTE2(SysColor)
                                          + 5 * BYTE1(SysColor)
                                          + 2 * (unsigned int)(unsigned __int8)SysColor),
            (unsigned int)v11 > 0x400) )
      {
        CStatusBarModuleInner::SetThemedViewIcon(v11, Descendent, 0xC9E2u);
        v9 = -13850;
      }
      else
      {
        CStatusBarModuleInner::SetThemedViewIcon(v11, Descendent, 0xC9E3u);
        v9 = -13849;
      }
    }
    else
    {
      CStatusBarModuleInner::SetThemedViewIcon(v10, Descendent, 0xC9E0u);
      v9 = -13852;
    }
  }
  else
  {
    CStatusBarModuleInner::SetThemedViewIcon(v7, Descendent, 0xC9E1u);
    v9 = -13851;
  }
  CStatusBarModuleInner::SetThemedViewIcon(v8, v5, v9);
}
