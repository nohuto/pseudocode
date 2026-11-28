/*
 * XREFs of ?_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z @ 0x1804934A4
 * Callers:
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x1804912C0 (-Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z @ 0x180491830 (-SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     INamedPropertyStore_SetString @ 0x180535DD4 (INamedPropertyStore_SetString.c)
 */

__int64 __fastcall CPublishedItem::_SerializeLink(CPublishedItem *this, struct IShellLinkW *a2)
{
  int v3; // ebx
  HLOCAL hMem; // [rsp+20h] [rbp-18h] BYREF

  hMem = 0LL;
  v3 = SerializeLinkToText(a2, &hMem);
  if ( v3 >= 0 )
  {
    v3 = INamedPropertyStore_SetString(*((_QWORD *)this + 5), L"serializedLink", hMem);
    LocalFree(hMem);
  }
  return (unsigned int)v3;
}
