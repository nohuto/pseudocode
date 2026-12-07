/*
 * XREFs of ?CreateDesktopWindowReplacement@CDesktopManager@@SAX_K@Z
 * Callers:
 *     ?CreateOrDestroyDesktopWindowReplacementForDesktops@CWindowList@@QEAAX_N@Z
 *     ?RecreateDesktopWindowReplacementForDesktops@CWindowList@@QEAAXXZ
 *     ?ShowDesktopWindowReplacement@CDesktopManager@@QEAAX_N_K@Z
 * Callees:
 *     ?AddDrawSolidBackgroundInstructions@CDesktopWindowReplacement@@QEAAJK@Z
 *     ?FindElement@?$CGenericTableMap@_KUCDesktop@@@@QEAAPEAUCDesktop@@_K@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCRenderDataVisual@@_K@Z
 *     ?InsertChildBefore@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?IsLogonDesktop@CDesktopManager@@SA_N_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDesktopManager::CreateDesktopWindowReplacement(__int64 a1)
{
  _QWORD *Element; // rax
  __int64 v3; // rbx
  bool IsLogonDesktop; // al
  struct CRenderDataVisual *RootVisualForDesktop; // rax

  Element = CGenericTableMap<unsigned __int64,CDesktop>::FindElement(
              (_RTL_GENERIC_TABLE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53) + 8LL),
              a1);
  if ( Element )
  {
    v3 = Element[4];
  }
  else
  {
    v3 = 0LL;
  }
  if ( !*(_DWORD *)(v3 + 232) )
  {
    IsLogonDesktop = CDesktopManager::IsLogonDesktop(a1);
    if ( (int)CDesktopWindowReplacement::AddDrawSolidBackgroundInstructions(
                (CDesktopWindowReplacement *)v3,
                IsLogonDesktop ? -16777216 : -15461356) >= 0 )
    {
      RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                               *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                               a1);
      CContainerVisual::InsertChildBefore(
        *((CContainerVisual **)RootVisualForDesktop + 3),
        (CMILRefCountBase ***)v3,
        (CMILRefCountBase ***)RootVisualForDesktop);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
    }
  }
}
