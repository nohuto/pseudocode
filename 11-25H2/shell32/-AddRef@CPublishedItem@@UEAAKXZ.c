/*
 * XREFs of ?AddRef@CPublishedItem@@UEAAKXZ @ 0x1801ABBB0
 * Callers:
 *     ?AddRef@CPublishedItem@@WBI@EAAKXZ @ 0x1803BBE40 (-AddRef@CPublishedItem@@WBI@EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WCA@EAAKXZ @ 0x1803BBE50 (-AddRef@CAutoComplete@@WCA@EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WCI@EAAKXZ @ 0x1803BBE60 (-AddRef@CAutoComplete@@WCI@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@W7EAAKXZ @ 0x180437370 (-AddRef@CPublishedItem@@W7EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WBA@EAAKXZ @ 0x180437380 (-AddRef@CAutoComplete@@WBA@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WDI@EAAKXZ @ 0x18044D310 (-AddRef@CPublishedItem@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItem::AddRef(CPublishedItem *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 16);
}
