/*
 * XREFs of ?AddRef@CDefView@@UEAAKXZ
 * Callers:
 *     ?AddRef@CDefView@@W7EAAKXZ
 *     ?AddRef@CDefView@@WBA@EAAKXZ
 *     ?AddRef@CDefView@@WBAA@EAAKXZ
 *     ?AddRef@CDefView@@WBAI@EAAKXZ
 *     ?AddRef@CDefView@@WBBA@EAAKXZ
 *     ?AddRef@CDefView@@WBBI@EAAKXZ
 *     ?AddRef@CDefView@@WBCA@EAAKXZ
 *     ?AddRef@CDefView@@WBCI@EAAKXZ
 *     ?AddRef@CDefView@@WBDA@EAAKXZ
 *     ?AddRef@CDefView@@WBDI@EAAKXZ
 *     ?AddRef@CDefView@@WBEA@EAAKXZ
 *     ?AddRef@CDefView@@WBEI@EAAKXZ
 *     ?AddRef@CDefView@@WBFA@EAAKXZ
 *     ?AddRef@CDefView@@WBFI@EAAKXZ
 *     ?AddRef@CDefView@@WBGA@EAAKXZ
 *     ?AddRef@CDefView@@WBGI@EAAKXZ
 *     ?AddRef@CDefView@@WBHA@EAAKXZ
 *     ?AddRef@CDefView@@WBHI@EAAKXZ
 *     ?AddRef@CDefView@@WBI@EAAKXZ
 *     ?AddRef@CDefView@@WBIA@EAAKXZ
 *     ?AddRef@CDefView@@WBII@EAAKXZ
 *     ?AddRef@CDefView@@WBJA@EAAKXZ
 *     ?AddRef@CDefView@@WBJI@EAAKXZ
 *     ?AddRef@CDefView@@WBKA@EAAKXZ
 *     ?AddRef@CDefView@@WBKI@EAAKXZ
 *     ?AddRef@CDefView@@WBLA@EAAKXZ
 *     ?AddRef@CDefView@@WBLI@EAAKXZ
 *     ?AddRef@CDefView@@WBMA@EAAKXZ
 *     ?AddRef@CDefView@@WBMI@EAAKXZ
 *     ?AddRef@CDefView@@WBNA@EAAKXZ
 *     ?AddRef@CDefView@@WBNI@EAAKXZ
 *     ?AddRef@CDefView@@WBOA@EAAKXZ
 *     ?AddRef@CDefView@@WBOI@EAAKXZ
 *     ?AddRef@CDefView@@WBPA@EAAKXZ
 *     ?AddRef@CDefView@@WCA@EAAKXZ
 *     ?AddRef@CDefView@@WCI@EAAKXZ
 *     ?AddRef@CDefView@@WDA@EAAKXZ
 *     ?AddRef@CDefView@@WDI@EAAKXZ
 *     ?AddRef@CDefView@@WEA@EAAKXZ
 *     ?AddRef@CDefView@@WEI@EAAKXZ
 *     ?AddRef@CDefView@@WFA@EAAKXZ
 *     ?AddRef@CDefView@@WFI@EAAKXZ
 *     ?AddRef@CDefView@@WGA@EAAKXZ
 *     ?AddRef@CDefView@@WGI@EAAKXZ
 *     ?AddRef@CDefView@@WHA@EAAKXZ
 *     ?AddRef@CDefView@@WHI@EAAKXZ
 *     ?AddRef@CDefView@@WIA@EAAKXZ
 *     ?AddRef@CDefView@@WII@EAAKXZ
 *     ?AddRef@CDefView@@WJI@EAAKXZ
 *     ?AddRef@CDefView@@WKA@EAAKXZ
 *     ?AddRef@CDefView@@WKI@EAAKXZ
 *     ?AddRef@CDefView@@WLA@EAAKXZ
 *     ?AddRef@CDefView@@WLI@EAAKXZ
 *     ?AddRef@CDefView@@WMA@EAAKXZ
 *     ?AddRef@CDefView@@WMI@EAAKXZ
 *     ?AddRef@CDefView@@WNA@EAAKXZ
 *     ?AddRef@CDefView@@WPI@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::AddRef(CDefView *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 135);
}
