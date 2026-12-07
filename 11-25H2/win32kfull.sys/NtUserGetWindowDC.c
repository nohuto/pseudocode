/*
 * XREFs of NtUserGetWindowDC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HDC NtUserGetWindowDC(HWND WindowHandle)
{
  HDC DCEx; // rbx
  HWND v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterSharedCrit(0LL, 1LL);
  DCEx = 0LL;
  if ( !WindowHandle )
  {
    v3 = 0LL;
    goto LABEL_3;
  }
  v3 = (HWND)ValidateHwnd((__int64)WindowHandle);
  if ( v3 )
  {
LABEL_3:
    DCEx = _GetDCEx(v3, 0LL, 0x10001u);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return DCEx;
}
