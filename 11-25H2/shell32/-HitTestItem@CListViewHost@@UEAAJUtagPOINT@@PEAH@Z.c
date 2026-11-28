/*
 * XREFs of ?HitTestItem@CListViewHost@@UEAAJUtagPOINT@@PEAH@Z @ 0x180474EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HitTestItem@CListViewHost@@AEAAHPEBUtagPOINT@@H@Z @ 0x180080B38 (-_HitTestItem@CListViewHost@@AEAAHPEBUtagPOINT@@H@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::HitTestItem(HWND *this, struct tagPOINT a2, int *a3)
{
  int v4; // eax
  unsigned int v5; // ecx
  struct tagPOINT v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = a2;
  v4 = CListViewHost::_HitTestItem(this - 7, &v7, 0);
  v5 = 0;
  *a3 = v4;
  if ( v4 == -1 )
    return (unsigned int)-2147467259;
  return v5;
}
