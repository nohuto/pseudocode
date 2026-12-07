/*
 * XREFs of NtUserWindowFromPoint
 * Callers:
 *     <none>
 * Callees:
 *     xxxWindowFromPoint
 */

HWND NtUserWindowFromPoint(POINT Point)
{
  __int64 v2; // rdx
  struct tagWND *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  HWND v6; // rbx

  EnterCrit(0LL, 0LL);
  v3 = xxxWindowFromPoint(Point, v2);
  v6 = 0LL;
  if ( v3 )
  {
    v6 = *(HWND *)v3;
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
