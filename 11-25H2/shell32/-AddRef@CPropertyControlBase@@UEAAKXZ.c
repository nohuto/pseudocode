/*
 * XREFs of ?AddRef@CPropertyControlBase@@UEAAKXZ @ 0x18014DDD0
 * Callers:
 *     ?AddRef@CUndoManager@@W7EAAKXZ @ 0x180309610 (-AddRef@CUndoManager@@W7EAAKXZ.c)
 *     ?AddRef@CPropertyControlBase@@WBA@EAAKXZ @ 0x180414D80 (-AddRef@CPropertyControlBase@@WBA@EAAKXZ.c)
 *     ?AddRef@CHyperlinkPropertyControl@@WBEI@EAAKXZ @ 0x180414D90 (-AddRef@CHyperlinkPropertyControl@@WBEI@EAAKXZ.c)
 *     ?AddRef@CMVPEditControl@@WBI@EAAKXZ @ 0x180414DB0 (-AddRef@CMVPEditControl@@WBI@EAAKXZ.c)
 *     ?AddRef@CPropertyControlBase@@WCA@EAAKXZ @ 0x180414DC0 (-AddRef@CPropertyControlBase@@WCA@EAAKXZ.c)
 *     ?AddRef@CMVPEditControl@@WDI@EAAKXZ @ 0x180414DD0 (-AddRef@CMVPEditControl@@WDI@EAAKXZ.c)
 *     ?AddRef@CPropertyControlBase@@WEA@EAAKXZ @ 0x180414DE0 (-AddRef@CPropertyControlBase@@WEA@EAAKXZ.c)
 *     ?AddRef@CMVPEditControl@@WEI@EAAKXZ @ 0x180414DF0 (-AddRef@CMVPEditControl@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::AddRef(CPropertyControlBase *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 49);
}
