/*
 * XREFs of ?_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z
 * Callers:
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z
 *     ?SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z
 * Callees:
 *     __security_check_cookie
 *     INamedPropertyStore_SetString
 */

__int64 __fastcall CPublishedItem::_SerializeLink(__int64 **this, struct IShellLinkW *a2)
{
  int v3; // ebx
  HLOCAL hMem; // [rsp+20h] [rbp-18h] BYREF

  hMem = 0LL;
  v3 = SerializeLinkToText((__int64)a2, (__int64)&hMem);
  if ( v3 >= 0 )
  {
    v3 = INamedPropertyStore_SetString(this[5], (__int64)L"serializedLink", (__int64)hMem);
    LocalFree(hMem);
  }
  return (unsigned int)v3;
}
