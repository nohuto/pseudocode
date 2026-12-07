/*
 * XREFs of ?DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z
 *     ?Dispatch@CControlPanelIconWorkItem@@UEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_SetElementSharedIcon(struct DirectUI::Element *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 Graphic; // rax
  __int64 v6; // rdi
  unsigned int v7; // ebx

  LOBYTE(a4) = 1;
  Graphic = DirectUI::Value::CreateGraphic(a2, 0LL, 0LL, a4);
  v6 = Graphic;
  if ( Graphic )
  {
    v7 = DirectUI::Element::SetValue((__int64)a1, (__int64)DirectUI::Element::ContentProp, 1LL, Graphic);
    DirectUI::Value::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
