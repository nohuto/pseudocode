/*
 * XREFs of ?AddRef@CBackPropSheetPage@@UEAAKXZ @ 0x1805072B0
 * Callers:
 *     ?AddRef@CBackPropSheetPage@@WBA@EAAKXZ @ 0x1805072D0 (-AddRef@CBackPropSheetPage@@WBA@EAAKXZ.c)
 *     ?AddRef@CBackPropSheetPage@@WCI@EAAKXZ @ 0x1805072E0 (-AddRef@CBackPropSheetPage@@WCI@EAAKXZ.c)
 *     ?AddRef@CBackPropSheetPage@@WDA@EAAKXZ @ 0x1805072F0 (-AddRef@CBackPropSheetPage@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackPropSheetPage::AddRef(CBackPropSheetPage *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 1368) + 1);
  *((_DWORD *)this + 1368) = result;
  return result;
}
