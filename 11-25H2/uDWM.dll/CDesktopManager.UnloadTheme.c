/*
 * XREFs of ?UnloadTheme@CDesktopManager@@AEAAXXZ
 * Callers:
 *     ??1CDesktopManager@@EEAA@XZ
 *     ?UpdateSettings@CDesktopManager@@QEAAJPEAK@Z
 * Callees:
 *     ?CleanupThemeStatics@CTopLevelWindow@@SAXXZ
 *     ?CleanupThemeStatics@CWindowIconic@@SAXXZ
 *     ?CleanupThemeStatics@CWindowList@@QEAAXXZ
 *     IsOpenThemeDataPresent
 */

void __fastcall CDesktopManager::UnloadTheme(CDesktopManager *this)
{
  const struct std::nothrow_t *v2; // rdx
  CWindowList *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  HMODULE v9; // rcx

  if ( IsOpenThemeDataPresent() )
  {
    v3 = (CWindowList *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53);
    if ( v3 )
    {
      CWindowList::CleanupThemeStatics(v3, v2);
    }
    CTopLevelWindow::CleanupThemeStatics();
    CWindowIconic::CleanupThemeStatics();
    v4 = (void *)*((_QWORD *)this + 70);
    if ( v4 )
    {
      CloseThemeData(v4);
      *((_QWORD *)this + 70) = 0LL;
    }
    v5 = (void *)*((_QWORD *)this + 137);
    if ( v5 )
    {
      CloseThemeData(v5);
      *((_QWORD *)this + 137) = 0LL;
    }
    v6 = (void *)*((_QWORD *)this + 138);
    if ( v6 )
    {
      CloseThemeData(v6);
      *((_QWORD *)this + 138) = 0LL;
    }
    v7 = (void *)*((_QWORD *)this + 139);
    if ( v7 )
    {
      CloseThemeData(v7);
      *((_QWORD *)this + 139) = 0LL;
    }
    v8 = (void *)*((_QWORD *)this + 140);
    if ( v8 )
    {
      CloseThemeData(v8);
      *((_QWORD *)this + 140) = 0LL;
    }
    v9 = (HMODULE)*((_QWORD *)this + 136);
    if ( v9 )
    {
      FreeLibrary(v9);
      *((_QWORD *)this + 136) = 0LL;
    }
  }
}
