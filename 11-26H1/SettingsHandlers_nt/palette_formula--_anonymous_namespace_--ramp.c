/*
 * XREFs of palette_formula::_anonymous_namespace_::ramp @ 0x1801A7DE8
 * Callers:
 *     ?get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z @ 0x1801A756C (-get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z.c)
 * Callees:
 *     <none>
 */

double __fastcall palette_formula::_anonymous_namespace_::ramp(double a1)
{
  double v1; // xmm0_8

  v1 = a1 / 100.0;
  if ( v1 > 0.5 )
    v1 = v1 - 0.5;
  return v1 + v1;
}
