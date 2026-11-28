/*
 * XREFs of ??1?$AutoSelectObject@PEAUHFONT__@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801DDF38
 * Callers:
 *     _s_DrawThemeTextPPIAware_::_1_::dtor$2 @ 0x180600C1A (_s_DrawThemeTextPPIAware_--_1_--dtor$2.c)
 *     _s_DrawThemeTextPPIAware_::_1_::dtor$4 @ 0x180600C3E (_s_DrawThemeTextPPIAware_--_1_--dtor$4.c)
 *     _s_OnDrawItemHelper_::_1_::dtor$1 @ 0x180602D42 (_s_OnDrawItemHelper_--_1_--dtor$1.c)
 *     _GDIHelpers::RenderCenteredGlyph_::_1_::dtor$0 @ 0x1806041FD (_GDIHelpers--RenderCenteredGlyph_--_1_--dtor$0.c)
 *     _s_DrawGlyph_::_1_::dtor$1 @ 0x18060C892 (_s_DrawGlyph_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

HGDIOBJ __fastcall Microsoft::WRL::Wrappers::AutoSelectObject<HFONT__ *>::~AutoSelectObject<HFONT__ *>(__int64 a1)
{
  return SelectObject(*(HDC *)a1, *(HGDIOBJ *)(a1 + 8));
}
