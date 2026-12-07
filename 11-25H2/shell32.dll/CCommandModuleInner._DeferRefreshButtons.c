/*
 * XREFs of ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z
 * Callers:
 *     ?LayoutInitialized@CCommandModuleInner@@UEAAJXZ
 *     ?Notify@CCommandModuleInner@@UEAAJPEBG@Z
 *     ?OnContentsChanged@CCommandModuleInner@@UEAAJXZ
 *     ?OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnFolderChanged@CCommandModuleInner@@UEAAJXZ
 *     ?OnSelectionChanged@CCommandModuleInner@@UEAAJXZ
 * Callees:
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ
 *     ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ
 *     ?_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ
 *     ?_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCommandModuleInner::_DeferRefreshButtons(CCommandModuleInner *this, const struct _GUID *a2)
{
  int v2; // esi
  int v4; // edi
  CCommandModuleInner *v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = (int)a2;
  v4 = *((_DWORD *)this + 64);
  CCommandModuleInner::_CheckShouldHideCommands(this, a2);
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
      DirectUI::Element::StartDefer((__int64)this, (__int64)&v6);
      DirectUI::Element::SetHeight((__int64)this, 0LL);
      DirectUI::Element::SetLayoutPos((__int64)this, 4294967293LL);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v5);
    }
  }
  else
  {
    CCommandModuleInner::_InitRefreshButtons(this, v2);
  }
  CCommandModuleInner::_UpdatePreviewButton((IUnknown **)this);
}
