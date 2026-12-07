/*
 * XREFs of Menus::UpdateCloseButtonIfNeeded
 * Callers:
 *     Menus::DeleteItem
 *     Menus::SetItem
 *     Menus::SetItemState
 * Callees:
 *     ?DwmUpdateCloseButton@@YAXPEAUtagWND@@H@Z
 *     Menus::IsCloseCommandId
 */

void __fastcall Menus::UpdateCloseButtonIfNeeded(__int64 a1, int a2)
{
  struct tagWND *v3; // rcx

  if ( a1 && (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 0x100) != 0 && Menus::IsCloseCommandId(a2) )
  {
    v3 = *(struct tagWND **)(a1 + 72);
    if ( v3 )
    {
      DwmUpdateCloseButton(v3, 1);
    }
  }
}
