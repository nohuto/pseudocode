/*
 * XREFs of ?AddRef@CBackPropSheetPage@@UEAAKXZ
 * Callers:
 *     ?AddRef@CBackPropSheetPage@@WBA@EAAKXZ
 *     ?AddRef@CBackPropSheetPage@@WCI@EAAKXZ
 *     ?AddRef@CBackPropSheetPage@@WDA@EAAKXZ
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
