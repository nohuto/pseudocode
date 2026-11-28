/*
 * XREFs of ?_SetToolbarState@CSFToolbar@@MEAAXXZ @ 0x180575810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSFToolbar::_SetToolbarState(CSFToolbar *this)
{
  SHSetWindowBits(*((_QWORD *)this + 30), 4294967280LL, 4096LL);
}
