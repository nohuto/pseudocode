/*
 * XREFs of ??1?$AutoSelectObject@PEAUHFONT__@@@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _GDIHelpers::RenderCenteredGlyph_::_1_::dtor$0
 *     _s_DrawGlyph_::_1_::dtor$1
 *     _s_DrawThemeTextPPIAware_::_1_::dtor$2
 *     _s_DrawThemeTextPPIAware_::_1_::dtor$4
 *     _s_OnDrawItemHelper_::_1_::dtor$1
 * Callees:
 *     <none>
 */

HGDIOBJ __fastcall Microsoft::WRL::Wrappers::AutoSelectObject<HFONT__ *>::~AutoSelectObject<HFONT__ *>(__int64 a1)
{
  return SelectObject(*(HDC *)a1, *(HGDIOBJ *)(a1 + 8));
}
