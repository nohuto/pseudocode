/*
 * XREFs of ?AddRef@CRecycleBinBase@@UEAAKXZ
 * Callers:
 *     ?AddRef@CDesktopBrowser@@WBA@EAAKXZ
 *     ?AddRef@CDesktopBrowser@@WBI@EAAKXZ
 *     ?AddRef@CDesktopBrowser@@WCA@EAAKXZ
 *     ?AddRef@CDesktopBrowser@@WCI@EAAKXZ
 *     ?AddRef@CDesktopBrowser@@WDA@EAAKXZ
 *     ?AddRef@CDesktopBrowser@@WDI@EAAKXZ
 *     ?AddRef@CDesktopBrowser@@WEA@EAAKXZ
 *     ?AddRef@CDesktopBrowser@@WEI@EAAKXZ
 *     ?AddRef@CDesktopBrowser@@WFA@EAAKXZ
 *     ?AddRef@CDesktopBrowser@@WFI@EAAKXZ
 *     ?AddRef@CRecycleBinBase@@W7EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBase::AddRef(CRecycleBinBase *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 35);
}
