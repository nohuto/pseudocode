/*
 * XREFs of ?DestroyDesktopWindowReplacement@CDesktopManager@@SAX_K@Z
 * Callers:
 *     ?CreateOrDestroyDesktopWindowReplacementForDesktops@CWindowList@@QEAAX_N@Z
 *     ?RecreateDesktopWindowReplacementForDesktops@CWindowList@@QEAAXXZ
 *     ?ShowDesktopWindowReplacement@CDesktopManager@@QEAAX_N_K@Z
 * Callees:
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?FindElement@?$CGenericTableMap@_KUCDesktop@@@@QEAAPEAUCDesktop@@_K@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCRenderDataVisual@@_K@Z
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 */

void __fastcall CDesktopManager::DestroyDesktopWindowReplacement(__int64 a1)
{
  _QWORD *Element; // rax
  CRenderDataVisual *v3; // rbx
  CContainerVisual *v4; // rcx

  if ( CWindowList::GetRootVisualForDesktop(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53), a1) )
  {
    Element = CGenericTableMap<unsigned __int64,CDesktop>::FindElement(
                (_RTL_GENERIC_TABLE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53) + 8LL),
                a1);
    if ( Element )
    {
      v3 = (CRenderDataVisual *)Element[4];
    }
    else
    {
      v3 = 0LL;
    }
    CRenderDataVisual::ClearInstructions(v3);
    v4 = (CContainerVisual *)*((_QWORD *)v3 + 3);
    if ( v4 )
    {
      CContainerVisual::RemoveChild(v4, (struct CVisualProxy **)v3);
    }
  }
}
