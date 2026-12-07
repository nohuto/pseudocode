/*
 * XREFs of ?AddRef@CMenuBand@@UEAAKXZ
 * Callers:
 *     ?AddRef@CISFBand@@WBBA@EAAKXZ
 *     ?AddRef@CISFBand@@WHA@EAAKXZ
 *     ?AddRef@CISFBand@@WIA@EAAKXZ
 *     ?AddRef@CMenuBand@@WBA@EAAKXZ
 *     ?AddRef@CMenuBand@@WCA@EAAKXZ
 *     ?AddRef@CMenuBand@@WDA@EAAKXZ
 *     ?AddRef@CMenuBand@@WGA@EAAKXZ
 *     ?AddRef@CMenuBand@@WII@EAAKXZ
 *     ?AddRef@CQuickLinks@@WBAI@EAAKXZ
 *     ?AddRef@CQuickLinks@@WBBI@EAAKXZ
 *     ?AddRef@CQuickLinks@@WBI@EAAKXZ
 *     ?AddRef@CQuickLinks@@WBOA@EAAKXZ
 *     ?AddRef@CQuickLinks@@WBOI@EAAKXZ
 *     ?AddRef@CQuickLinks@@WCI@EAAKXZ
 *     ?AddRef@CQuickLinks@@WDI@EAAKXZ
 *     ?AddRef@CQuickLinks@@WGI@EAAKXZ
 *     ?AddRef@CQuickLinks@@WHI@EAAKXZ
 *     ?AddRef@CTrackShellMenu@@W7EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::AddRef(CMenuBand *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 16) + 1);
  *((_DWORD *)this + 16) = result;
  return result;
}
