/*
 * XREFs of ?LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z @ 0x1804E9BB8
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x180507650 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 *     ?_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x1805088F8 (-_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_LoadDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1804EA84C (-_LoadDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z.c)
 *     ?_LoadIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1804EA9C0 (-_LoadIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z.c)
 */

int __fastcall CDesktopIconPropSheetPage::LoadState(CDesktopIconPropSheetPage *this, struct IPropertyBag *a2)
{
  int result; // eax

  result = CDesktopIconPropSheetPage::_LoadIconState(this, a2);
  if ( result >= 0 )
    return CDesktopIconPropSheetPage::_LoadDeskIconState(this, a2);
  return result;
}
