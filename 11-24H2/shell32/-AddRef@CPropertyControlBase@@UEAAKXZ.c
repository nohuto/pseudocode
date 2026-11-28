/*
 * XREFs of ?AddRef@CPropertyControlBase@@UEAAKXZ @ 0x180154930
 * Callers:
 *     ?AddRef@CUndoManager@@W7EAAKXZ @ 0x1803025F0 (-AddRef@CUndoManager@@W7EAAKXZ.c)
 *     ?AddRef@CPropertyControlBase@@WBA@EAAKXZ @ 0x18040C900 (-AddRef@CPropertyControlBase@@WBA@EAAKXZ.c)
 *     ?AddRef@CHyperlinkPropertyControl@@WBEI@EAAKXZ @ 0x18040C910 (-AddRef@CHyperlinkPropertyControl@@WBEI@EAAKXZ.c)
 *     ?AddRef@CMVPEditControl@@WBI@EAAKXZ @ 0x18040C930 (-AddRef@CMVPEditControl@@WBI@EAAKXZ.c)
 *     ?AddRef@CPropertyControlBase@@WCA@EAAKXZ @ 0x18040C940 (-AddRef@CPropertyControlBase@@WCA@EAAKXZ.c)
 *     ?AddRef@CMVPEditControl@@WDI@EAAKXZ @ 0x18040C950 (-AddRef@CMVPEditControl@@WDI@EAAKXZ.c)
 *     ?AddRef@CPropertyControlBase@@WEA@EAAKXZ @ 0x18040C960 (-AddRef@CPropertyControlBase@@WEA@EAAKXZ.c)
 *     ?AddRef@CMVPEditControl@@WEI@EAAKXZ @ 0x18040C970 (-AddRef@CMVPEditControl@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::AddRef(CPropertyControlBase *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 49);
}
