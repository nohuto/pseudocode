/*
 * XREFs of ?SetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJH@Z @ 0x18034DF40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CThumbnailsOrIconRegTreeItem::SetCheckState(CThumbnailsOrIconRegTreeItem *this, int a2)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v3; // [rsp+20h] [rbp-38h] BYREF

  *(_OWORD *)&v3.iSortDirection = 0LL;
  *((_DWORD *)&v3 + 7) = a2 != 0 ? 0 : 0x10;
  *(_OWORD *)&v3 = 0LL;
  SHGetSetSettings(&v3, 0x1000000u, 1);
  return 0LL;
}
