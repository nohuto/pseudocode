/*
 * XREFs of ?SetInitialSize@CDUISizerElement@@QEAAJH@Z @ 0x18035EDEC
 * Callers:
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x18004E510 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ @ 0x1801BB678 (-InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ.c)
 *     ?UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ @ 0x1802153D8 (-UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::SetInitialSize(CDUISizerElement *this, unsigned int a2)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(this, (const struct DirectUI::PropertyInfo *)&off_1806168A0, 1, Int);
  DirectUI::Value::Release(v4);
  return v6;
}
