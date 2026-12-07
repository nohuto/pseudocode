/*
 * XREFs of ?GetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CThumbnailsOrIconRegTreeItem::GetCheckState(CThumbnailsOrIconRegTreeItem *this, int *a2)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v4; // [rsp+20h] [rbp-38h] BYREF

  memset(&v4, 0, sizeof(v4));
  SHGetSetSettings(&v4, 0x1000000u, 0);
  *a2 = (unsigned __int8)(~*((_BYTE *)&v4 + 28) & 0x10) >> 4;
  return 0LL;
}
