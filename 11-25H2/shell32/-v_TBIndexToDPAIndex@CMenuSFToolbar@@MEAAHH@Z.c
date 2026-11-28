/*
 * XREFs of ?v_TBIndexToDPAIndex@CMenuSFToolbar@@MEAAHH@Z @ 0x18057F5E0
 * Callers:
 *     ?GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180579800 (-GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z @ 0x18057C558 (-_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::v_TBIndexToDPAIndex(HWND *this, unsigned int a2)
{
  int v3; // eax
  unsigned int v4; // ecx

  LOBYTE(v3) = CMenuSFToolbar::_IsBelowNSSeparator(this, a2);
  v4 = a2 - 1;
  if ( !v3 )
    return a2;
  return v4;
}
