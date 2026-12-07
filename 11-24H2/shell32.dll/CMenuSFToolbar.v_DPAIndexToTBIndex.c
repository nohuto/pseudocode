/*
 * XREFs of ?v_DPAIndexToTBIndex@CMenuSFToolbar@@MEAAHH@Z
 * Callers:
 *     ?CallbackSM@CFlyoutMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z
 * Callees:
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z
 */

__int64 __fastcall CMenuSFToolbar::v_DPAIndexToTBIndex(HWND *this, unsigned int a2)
{
  int v3; // eax
  unsigned int v4; // ecx

  LOBYTE(v3) = CMenuSFToolbar::_IsBelowNSSeparator(this, a2);
  v4 = a2 + 1;
  if ( !v3 )
  {
    return a2;
  }
  return v4;
}
