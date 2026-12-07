/*
 * XREFs of ?CleanupThemeStatics@CTopLevelWindow@@SAXXZ
 * Callers:
 *     ?UnloadTheme@CDesktopManager@@AEAAXXZ
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void CTopLevelWindow::CleanupThemeStatics(void)
{
  __int64 i; // rbx
  __int64 v1; // rax
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  if ( CTopLevelWindow::s_pbsNonClientAtlas )
  {
    CBaseObject::Release(CTopLevelWindow::s_pbsNonClientAtlas);
    CTopLevelWindow::s_pbsNonClientAtlas = 0LL;
  }
  if ( CTopLevelWindow::s_pbsTouchAtlas )
  {
    CBaseObject::Release(CTopLevelWindow::s_pbsTouchAtlas);
    CTopLevelWindow::s_pbsTouchAtlas = 0LL;
  }
  if ( CTopLevelWindow::s_pbsPenAtlas )
  {
    CBaseObject::Release(CTopLevelWindow::s_pbsPenAtlas);
    CTopLevelWindow::s_pbsPenAtlas = 0LL;
  }
  for ( i = 0LL; (unsigned int)i < dword_180131DE0; i = (unsigned int)(i + 1) )
  {
    v1 = CTopLevelWindow::s_rgpwfWindowFrames;
    v2 = *(void (__fastcall ****)(_QWORD, __int64))(CTopLevelWindow::s_rgpwfWindowFrames + 8 * i);
    if ( v2 )
    {
      (**v2)(v2, 1LL);
      v1 = CTopLevelWindow::s_rgpwfWindowFrames;
    }
    *(_QWORD *)(v1 + 8 * i) = 0LL;
  }
  dword_180131DE0 = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)&CTopLevelWindow::s_rgpwfWindowFrames, 8u);
}
