/*
 * XREFs of ??1TextUIViewOptions@KeyboardHosting@@QEAA@XZ
 * Callers:
 *     _KeyboardHosting::TextUIController::OnInputAppRequestedShow_::_1_::dtor$0
 *     _KeyboardHosting::TextUIViewInfo::TextUIViewInfo_::_1_::dtor$5
 *     _TouchKeyboardExperienceManager2::Show_::_1_::dtor$3
 * Callees:
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 */

void __fastcall KeyboardHosting::TextUIViewOptions::~TextUIViewOptions(KeyboardHosting::TextUIViewOptions *this)
{
  std::vector<Geometry::CRect>::_Tidy((__int64)this + 32);
}
