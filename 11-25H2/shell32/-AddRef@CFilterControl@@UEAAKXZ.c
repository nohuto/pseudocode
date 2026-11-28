/*
 * XREFs of ?AddRef@CFilterControl@@UEAAKXZ @ 0x180191E20
 * Callers:
 *     ?AddRef@CFilterControl@@W7EAAKXZ @ 0x180267230 (-AddRef@CFilterControl@@W7EAAKXZ.c)
 *     ?AddRef@CTravelEntry@@WBA@EAAKXZ @ 0x180267240 (-AddRef@CTravelEntry@@WBA@EAAKXZ.c)
 *     ?AddRef@CTravelEntry@@WBI@EAAKXZ @ 0x1802A3340 (-AddRef@CTravelEntry@@WBI@EAAKXZ.c)
 *     ?AddRef@CLibraryPropSheetItemContextMenu@@WDI@EAAKXZ @ 0x1802A3350 (-AddRef@CLibraryPropSheetItemContextMenu@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterControl::AddRef(CFilterControl *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 8);
}
