/*
 * XREFs of ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x1800F2D54
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800F27A0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x1802E62A0 (-PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x18002923C (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x18008DC64 (-GetUntrustedDragDropClipboardFormat@@YAGXZ.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x18020E59C (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CDefView::_AddZoneToDataObject(CDefView *this, struct IDataObject *a2)
{
  __int16 UntrustedDragDropClipboardFormat; // ax
  int v4; // [rsp+30h] [rbp-18h] BYREF

  if ( (unsigned int)CDefView::_ZoneCheck(this, 0x203u, 0x180Du) )
  {
    v4 = 6157;
    UntrustedDragDropClipboardFormat = GetUntrustedDragDropClipboardFormat();
    DataObj_SetBlobWithIndex(a2, UntrustedDragDropClipboardFormat, &v4, 4u);
  }
}
