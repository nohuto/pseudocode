/*
 * XREFs of LVUtil_LVToClient
 * Callers:
 *     ?MapPoint@CListViewHost@@UEAAJW4tagLC_POINT_TYPE@@PEBUtagPOINT@@0PEAU3@@Z
 * Callees:
 *     __security_check_cookie
 */

LRESULT __fastcall LVUtil_LVToClient(HWND a1, _DWORD *a2)
{
  LRESULT result; // rax
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  lParam = 0LL;
  result = SendMessageW(a1, 0x1029u, 0LL, (LPARAM)&lParam);
  if ( (_DWORD)result )
  {
    *a2 -= lParam;
    result = HIDWORD(lParam);
    a2[1] -= HIDWORD(lParam);
  }
  return result;
}
