/*
 * XREFs of ?SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z
 * Callers:
 *     ?SetFocused@CMultitaskingViewFrameElement@@UEAAX_N@Z
 *     ?SetFocused@CScrollViewer@@UEAAX_N@Z
 *     ?SetFocused@CScrollViewerHost@@UEAAX_N@Z
 *     ?SetFocused@CSwitchItemElement@@UEAAX_N@Z
 *     ?SetFocused@CSwitchItemGrid@@UEAAX_N@Z
 *     ?SetFocused@CVirtualDesktopContainerElement@@UEAAX_N@Z
 *     ?SetFocused@SwitchItemThumbnailElement@@UEAAX_N@Z
 * Callees:
 *     ?_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMultitaskingViewElementBase::SetFocused(CMultitaskingViewElementBase *this, char a2)
{
  if ( *((_BYTE *)this + 176) != a2 )
  {
    *((_BYTE *)this + 176) = a2;
    CMultitaskingViewElementBase::_RaiseFocusEvent(this);
  }
  if ( !*((_BYTE *)this + 176) )
  {
    if ( *((_QWORD *)this + 21) )
    {
      (*(void (__fastcall **)(CMultitaskingViewElementBase *, _QWORD))(*(_QWORD *)this + 288LL))(this, 0LL);
    }
  }
}
