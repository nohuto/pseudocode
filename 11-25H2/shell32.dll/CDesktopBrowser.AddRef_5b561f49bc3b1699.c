/*
 * XREFs of ?AddRef@CDesktopBrowser@@WDI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CRecycleBinBase@@UEAAKXZ
 */

__int64 __fastcall CDesktopBrowser::AddRef(__int64 a1)
{
  return CRecycleBinBase::AddRef((CRecycleBinBase *)(a1 - 56));
}
