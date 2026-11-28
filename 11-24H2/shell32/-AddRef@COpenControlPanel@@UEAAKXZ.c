/*
 * XREFs of ?AddRef@COpenControlPanel@@UEAAKXZ @ 0x18019DCA0
 * Callers:
 *     ?AddRef@CVerbStateTask@@WBA@EAAKXZ @ 0x18024A920 (-AddRef@CVerbStateTask@@WBA@EAAKXZ.c)
 *     ?AddRef@CVerbStateTask@@WBI@EAAKXZ @ 0x18024A930 (-AddRef@CVerbStateTask@@WBI@EAAKXZ.c)
 *     ?AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ @ 0x18024A940 (-AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CSummaryPage@@W7EAAKXZ @ 0x1802841E0 (-AddRef@CSummaryPage@@W7EAAKXZ.c)
 *     ?AddRef@CPlayExecute@@WHA@EAAKXZ @ 0x1802A1880 (-AddRef@CPlayExecute@@WHA@EAAKXZ.c)
 *     ?AddRef@CVerbStateTask@@WEI@EAAKXZ @ 0x1802A18A0 (-AddRef@CVerbStateTask@@WEI@EAAKXZ.c)
 *     ?AddRef@CDiscImageMountVerb@@WHI@EAAKXZ @ 0x180322D00 (-AddRef@CDiscImageMountVerb@@WHI@EAAKXZ.c)
 *     ?AddRef@COpenControlPanel@@WIA@EAAKXZ @ 0x180322D10 (-AddRef@COpenControlPanel@@WIA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenControlPanel::AddRef(COpenControlPanel *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 10);
}
