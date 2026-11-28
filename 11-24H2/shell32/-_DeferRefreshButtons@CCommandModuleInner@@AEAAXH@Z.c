/*
 * XREFs of ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x180030AF0
 * Callers:
 *     ?Notify@CCommandModuleInner@@UEAAJPEBG@Z @ 0x180033870 (-Notify@CCommandModuleInner@@UEAAJPEBG@Z.c)
 *     ?OnContentsChanged@CCommandModuleInner@@UEAAJXZ @ 0x180033A50 (-OnContentsChanged@CCommandModuleInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CCommandModuleInner@@UEAAJXZ @ 0x180033BC0 (-OnSelectionChanged@CCommandModuleInner@@UEAAJXZ.c)
 *     ?OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18019DCE0 (-OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?LayoutInitialized@CCommandModuleInner@@UEAAJXZ @ 0x1801BD190 (-LayoutInitialized@CCommandModuleInner@@UEAAJXZ.c)
 *     ?OnFolderChanged@CCommandModuleInner@@UEAAJXZ @ 0x180358AE0 (-OnFolderChanged@CCommandModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x180030BEC (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x18003188C (-_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x180031A04 (-_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 *     ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ @ 0x18011C080 (-_DestroyButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015E280 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x180180B20 (-_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCommandModuleInner::_DeferRefreshButtons(CCommandModuleInner *this, int a2)
{
  int v4; // edi
  CCommandModuleInner *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v4 = *((_DWORD *)this + 64);
  CCommandModuleInner::_CheckShouldHideCommands(this);
  if ( *((_DWORD *)this + 64) )
  {
    if ( !v4 )
    {
      KillTimer(*((HWND *)this + 33), 1uLL);
      if ( *((_DWORD *)this + 91) )
      {
        *((_DWORD *)this + 91) = 0;
        CCommandModuleInner::_EndRefreshEvent(this);
      }
      CCommandModuleInner::_DestroyButtons(this);
      v5 = this;
      v6 = 0;
      DirectUI::Element::StartDefer(this, &v6);
      DirectUI::Element::SetHeight(this, 0);
      DirectUI::Element::SetLayoutPos(this, -3);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v5);
    }
  }
  else
  {
    CCommandModuleInner::_InitRefreshButtons(this, a2);
  }
  CCommandModuleInner::_UpdatePreviewButton(this);
}
