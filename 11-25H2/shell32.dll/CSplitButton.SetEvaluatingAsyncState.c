/*
 * XREFs of ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z
 * Callers:
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z
 * Callees:
 *     ??$element_cast@VButton3d@@@@YAPEAVButton3d@@PEAVElement@DirectUI@@@Z
 *     ?SetEvaluatingAsyncState@Button3d@@QEAAJ_N@Z
 */

void __fastcall CSplitButton::SetEvaluatingAsyncState(CSplitButton *this, char a2)
{
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  Button3d *v6; // rax
  unsigned __int16 v7; // ax
  __int64 v8; // rax
  Button3d *v9; // rax

  v4 = StrToID((__int64)L"ActionButton");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v4);
  v6 = (Button3d *)element_cast<Button3d>(Descendent);
  if ( v6 )
  {
    Button3d::SetEvaluatingAsyncState(v6, a2);
  }
  v7 = StrToID((__int64)L"SplitMenuButton");
  v8 = DirectUI::Element::FindDescendent((__int64)this, v7);
  v9 = (Button3d *)element_cast<Button3d>(v8);
  if ( v9 )
  {
    Button3d::SetEvaluatingAsyncState(v9, a2);
  }
}
