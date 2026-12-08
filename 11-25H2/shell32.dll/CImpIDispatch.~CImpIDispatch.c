/*
 * XREFs of ??1CImpIDispatch@@MEAA@XZ
 * Callers:
 *     _CFolderItemVerbs::CFolderItemVerbs_::_1_::dtor$0
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

void __fastcall CImpIDispatch::~CImpIDispatch(CImpIDispatch *this)
{
  *(_QWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 4);
}
