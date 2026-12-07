/*
 * XREFs of ?AddRef@CPropertyControlBase@@UEAAKXZ
 * Callers:
 *     ?AddRef@CHyperlinkPropertyControl@@WBEI@EAAKXZ
 *     ?AddRef@CMVPEditControl@@WBI@EAAKXZ
 *     ?AddRef@CMVPEditControl@@WDI@EAAKXZ
 *     ?AddRef@CMVPEditControl@@WEI@EAAKXZ
 *     ?AddRef@CPropertyControlBase@@WBA@EAAKXZ
 *     ?AddRef@CPropertyControlBase@@WCA@EAAKXZ
 *     ?AddRef@CPropertyControlBase@@WEA@EAAKXZ
 *     ?AddRef@CUndoManager@@W7EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::AddRef(CPropertyControlBase *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 49);
}
