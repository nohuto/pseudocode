/*
 * XREFs of ?_TryDetailsPanePreFilterMessage@CDUIViewFrame@@AEAA_NPEAUtagMSG@@@Z
 * Callers:
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z
 * Callees:
 *     ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z
 *     ?IsDetailsPaneIslandFocused@DetailsPaneHwndHost@@QEAAHXZ
 *     ?PreFilterMessage@DetailsPaneHwndHost@@QEAA_NPEAUtagMSG@@@Z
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
