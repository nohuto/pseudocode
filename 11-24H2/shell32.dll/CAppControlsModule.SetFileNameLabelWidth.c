/*
 * XREFs of ?SetFileNameLabelWidth@CAppControlsModule@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetFileNameLabelWidth@CAppControlsModuleInner@@QEAAJH@Z
 */

__int64 __fastcall CAppControlsModule::SetFileNameLabelWidth(CAppControlsModule *this, int a2)
{
  unsigned __int16 v4; // ax
  CAppControlsModuleInner *Descendent; // rcx
  __int64 result; // rax

  v4 = StrToID((__int64)L"AppControlsModuleInner");
  Descendent = (CAppControlsModuleInner *)DirectUI::Element::FindDescendent((__int64)this - 240, v4);
  result = 2147500037LL;
  if ( Descendent )
  {
    return CAppControlsModuleInner::SetFileNameLabelWidth(Descendent, a2);
  }
  return result;
}
