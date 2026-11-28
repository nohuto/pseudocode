/*
 * XREFs of ?AddRef@CBaseBar@@UEAAKXZ @ 0x1801DBB00
 * Callers:
 *     ?AddRef@CACLIShellFolder@@W7EAAKXZ @ 0x18043FD70 (-AddRef@CACLIShellFolder@@W7EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WBA@EAAKXZ @ 0x18043FD80 (-AddRef@CBaseBar@@WBA@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WBI@EAAKXZ @ 0x18043FD90 (-AddRef@CBaseBar@@WBI@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WCA@EAAKXZ @ 0x18043FDA0 (-AddRef@CBaseBar@@WCA@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WCI@EAAKXZ @ 0x18043FDB0 (-AddRef@CBaseBar@@WCI@EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WDA@EAAKXZ @ 0x18043FDC0 (-AddRef@CACLIShellFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@CTrackPopupBar@@WII@EAAKXZ @ 0x18055EE20 (-AddRef@CTrackPopupBar@@WII@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WJA@EAAKXZ @ 0x18055EE40 (-AddRef@CMenuDeskBar@@WJA@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WJI@EAAKXZ @ 0x18055EE60 (-AddRef@CMenuDeskBar@@WJI@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WKA@EAAKXZ @ 0x18055EE80 (-AddRef@CMenuDeskBar@@WKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseBar::AddRef(CBaseBar *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 14) + 1);
  *((_DWORD *)this + 14) = result;
  return result;
}
