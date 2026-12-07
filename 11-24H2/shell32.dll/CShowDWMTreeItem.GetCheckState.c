/*
 * XREFs of ?GetCheckState@CShowDWMTreeItem@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CShowDWMTreeItem::GetCheckState(CShowDWMTreeItem *this, int *a2)
{
  int v2; // ebx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  *a2 = 0;
  v5 = 0;
  if ( (int)DwmpIsCompositionCapable(0LL, (__int64)&v5) >= 0 )
  {
    LOBYTE(v2) = v5 != 0;
    *a2 = v2;
  }
  return 0LL;
}
