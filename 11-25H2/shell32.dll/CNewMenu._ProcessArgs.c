/*
 * XREFs of ?_ProcessArgs@CNewMenu@@AEAAPEAGPEBGZZ
 * Callers:
 *     ?_RunCommand@CNewMenu@@AEAAJPEAUHWND__@@PEBG1@Z
 * Callees:
 *     __security_check_cookie
 */

unsigned __int16 *CNewMenu::_ProcessArgs(CNewMenu *this, const unsigned __int16 *a2, ...)
{
  DWORD v2; // eax
  va_list v4; // [rsp+40h] [rbp-28h] BYREF
  __int64 v5; // [rsp+48h] [rbp-20h] BYREF
  va_list va; // [rsp+80h] [rbp+18h] BYREF

  va_start(va, a2);
  va_copy(v4, va);
  v5 = 0LL;
  v2 = FormatMessageW(0x500u, a2, 0, 0, (LPWSTR)&v5, 0, &v4);
  return (unsigned __int16 *)(v5 & -(__int64)(v2 != 0));
}
