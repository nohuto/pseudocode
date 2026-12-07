/*
 * XREFs of ?AddRef@CDesktopIconPropSheetPage@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopIconPropSheetPage::AddRef(CDesktopIconPropSheetPage *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 1344);
}
