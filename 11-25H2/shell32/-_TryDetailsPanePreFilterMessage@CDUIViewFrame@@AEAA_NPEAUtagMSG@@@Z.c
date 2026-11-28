/*
 * XREFs of ?_TryDetailsPanePreFilterMessage@CDUIViewFrame@@AEAA_NPEAUtagMSG@@@Z @ 0x180053870
 * Callers:
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x180053670 (-TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x180053BB8 (-_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?PreFilterMessage@DetailsPaneHwndHost@@QEAA_NPEAUtagMSG@@@Z @ 0x1802286F4 (-PreFilterMessage@DetailsPaneHwndHost@@QEAA_NPEAUtagMSG@@@Z.c)
 *     ?IsDetailsPaneIslandFocused@DetailsPaneHwndHost@@QEAAHXZ @ 0x18038E4D4 (-IsDetailsPaneIslandFocused@DetailsPaneHwndHost@@QEAAHXZ.c)
 */

bool __fastcall CDUIViewFrame::_TryDetailsPanePreFilterMessage(struct DirectUI::Element **this, struct tagMSG *a2)
{
  DetailsPaneHwndHost *DescendentElement; // rax
  DetailsPaneHwndHost *v4; // rbx

  DescendentElement = _FindDescendentElement(this[16], DetailsPaneHwndHost::Class);
  v4 = DescendentElement;
  return DescendentElement
      && (unsigned int)DetailsPaneHwndHost::IsDetailsPaneIslandFocused(DescendentElement)
      && DetailsPaneHwndHost::PreFilterMessage(v4, a2);
}
