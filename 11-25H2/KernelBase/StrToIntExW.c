/*
 * XREFs of StrToIntExW @ 0x1800F3340
 * Callers:
 *     <none>
 * Callees:
 *     StrToInt64ExW @ 0x1800F3380 (StrToInt64ExW.c)
 */

BOOL __stdcall StrToIntExW(PCWSTR pszString, STIF_FLAGS dwFlags, int *piRet)
{
  BOOL result; // eax
  LONGLONG pllRet; // [rsp+40h] [rbp+18h] BYREF

  pllRet = 0LL;
  result = StrToInt64ExW(pszString, dwFlags, &pllRet);
  *piRet = result ? pllRet : 0;
  return result;
}
