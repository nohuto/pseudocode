/*
 * XREFs of ?AddRef@CRatingsControl@@UEAAKXZ @ 0x1801BD5D0
 * Callers:
 *     ?AddRef@CFolderItems@@W7EAAKXZ @ 0x18037D4B0 (-AddRef@CFolderItems@@W7EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WBA@EAAKXZ @ 0x18037D4C0 (-AddRef@CProgressDialog@@WBA@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WBI@EAAKXZ @ 0x18037D4D0 (-AddRef@CProgressDialog@@WBI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WCA@EAAKXZ @ 0x18037D4E0 (-AddRef@CProgressDialog@@WCA@EAAKXZ.c)
 *     ?AddRef@CRatingsControl@@WCI@EAAKXZ @ 0x18037D4F0 (-AddRef@CRatingsControl@@WCI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WDA@EAAKXZ @ 0x18037D500 (-AddRef@CProgressDialog@@WDA@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WEA@EAAKXZ @ 0x18037D510 (-AddRef@CProgressDialog@@WEA@EAAKXZ.c)
 *     ?AddRef@CRatingsControl@@WDI@EAAKXZ @ 0x18041B4D0 (-AddRef@CRatingsControl@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::AddRef(CRatingsControl *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 18);
}
