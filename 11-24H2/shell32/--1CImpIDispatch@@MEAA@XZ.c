/*
 * XREFs of ??1CImpIDispatch@@MEAA@XZ @ 0x1801D8C74
 * Callers:
 *     _CFolderItemVerbs::CFolderItemVerbs_::_1_::dtor$0 @ 0x1805F4FBE (_CFolderItemVerbs--CFolderItemVerbs_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CImpIDispatch::~CImpIDispatch(CImpIDispatch *this)
{
  *(_QWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 4);
}
