/*
 * XREFs of ?GetCheckState@CShowDWMTreeItem@@UEAAJPEAH@Z @ 0x18034D9B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CShowDWMTreeItem::GetCheckState(CShowDWMTreeItem *this, int *a2)
{
  int v2; // ebx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  *a2 = 0;
  v5 = 0;
  if ( (int)DwmpIsCompositionCapable(0LL, &v5) >= 0 )
  {
    LOBYTE(v2) = v5 != 0;
    *a2 = v2;
  }
  return 0LL;
}
