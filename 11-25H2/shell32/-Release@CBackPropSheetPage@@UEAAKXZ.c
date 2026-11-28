/*
 * XREFs of ?Release@CBackPropSheetPage@@UEAAKXZ @ 0x180518090
 * Callers:
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ @ 0x1804E03F8 (-_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ.c)
 *     ?Release@CBackPropSheetPage@@WBA@EAAKXZ @ 0x1805180D0 (-Release@CBackPropSheetPage@@WBA@EAAKXZ.c)
 *     ?Release@CBackPropSheetPage@@WCI@EAAKXZ @ 0x1805180E0 (-Release@CBackPropSheetPage@@WCI@EAAKXZ.c)
 *     ?Release@CBackPropSheetPage@@WDA@EAAKXZ @ 0x1805180F0 (-Release@CBackPropSheetPage@@WDA@EAAKXZ.c)
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ @ 0x180519F08 (-_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ.c)
 *     ?_StartSizeChecker@CBackPropSheetPage@@IEAAJXZ @ 0x18051A16C (-_StartSizeChecker@CBackPropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ??_GCBackPropSheetPage@@UEAAPEAXI@Z @ 0x1805175F0 (--_GCBackPropSheetPage@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::Release(CBackPropSheetPage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1368);
  if ( !v1 && this )
    CBackPropSheetPage::`scalar deleting destructor'(this, 1);
  return v1;
}
