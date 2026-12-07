/*
 * XREFs of ?_SetFocusOnBackButton@DevicesUI@@AEAAXXZ
 * Callers:
 *     ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall DevicesUI::_SetFocusOnBackButton(DevicesUI *this)
{
  __int64 Root; // rbx
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax

  Root = DirectUI::Element::GetRoot((__int64)this);
  v2 = StrToID((__int64)L"UpButton");
  Descendent = DirectUI::Element::FindDescendent(Root, v2);
  if ( Descendent )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)Descendent + 168LL))(Descendent);
  }
}
